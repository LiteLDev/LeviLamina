#include "ll/content/core/server/ServerModPacks.h"

#include <algorithm>
#include <filesystem>
#include <memory>
#include <string>
#include <utility>
#include <vector>

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/io/Logger.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/service/Bedrock.h"
#include "ll/api/utils/StringUtils.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/registry/RegistryFreeze.h"
#include "ll/content/core/registry/RequiredMods.h"
#include "ll/content/registry/Registry.h"

#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/resource/ResourcePackStackType.h"
#include "mc/resources/IResourcePackRepository.h"
#include "mc/resources/Pack.h"
#include "mc/resources/PackInstance.h"
#include "mc/resources/PackScope.h"
#include "mc/resources/PackSettingsFactory.h"
#include "mc/resources/ResourcePack.h"
#include "mc/resources/ResourcePackManager.h"
#include "mc/resources/ResourcePackRepository.h"
#include "mc/resources/ResourcePackStack.h"
#include "mc/scripting/modules/PackManifest.h"
#include "mc/server/ServerInstance.h"
#include "mc/world/Minecraft.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/PackInstanceId.h"

namespace ll::content::core {

using namespace i18n_literals;

using ServerOnlyMods = SmallDenseMap<std::string, std::shared_ptr<mod::Mod>>;

static ServerOnlyMods serverOnlyMods() {
    freezeRegistries();
    auto const&    self = ContentMod::getInstance().getSelf();
    ServerOnlyMods mods;
    for (auto* registry : Registries::getAll()) {
        if (registry->getSide() != RegistrySide::Server) {
            continue;
        }
        for (auto* entry : registry->getEntries()) {
            auto const owner = entry->getOwner();
            if (owner && owner.get() != &self && !mods.contains(owner->getName())
                && !requiredModToken(owner->getName())) {
                mods.emplace(owner->getName(), owner);
            }
        }
    }
    return mods;
}

static bool isInside(std::filesystem::path const& path, std::filesystem::path const& dir) {
    return std::ranges::mismatch(dir, path).in1 == dir.end();
}

static mod::Mod const* ownerOf(ServerOnlyMods const& mods, std::filesystem::path const& pack) {
    for (auto const& entry : mods) {
        if (isInside(pack, entry.second->getResourceDir().lexically_normal())) {
            return entry.second.get();
        }
    }
    return nullptr;
}

static void keepResourcePacks(
    ::ResourcePackManager&                                                manager,
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& packs
) {
    auto resources = std::make_unique<::ResourcePackStack>(std::vector<::PackInstanceId>{}, packs, false);
    auto behaviors = std::make_unique<::ResourcePackStack>(std::vector<::PackInstanceId>{}, packs, false);
    manager.mLevelStack->getSplitStacks(*resources, *behaviors);
    manager.setStack(std::move(resources), ::ResourcePackStackType::LEVEL);
}

void addServerModPacks(::ServerInstance& instance) {
    auto const mods = serverOnlyMods();
    if (mods.empty()) {
        return;
    }
    auto       repository = service::getResourcePackRepository(true);
    auto const level      = instance.mMinecraft->getLevel();
    if (!repository || level == nullptr) {
        return;
    }
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const packs{
        ::Bedrock::NonOwnerPointer<::IResourcePackRepository const>{*repository}
    };
    auto& manager = *level->getClientResourcePackManager();
    auto& stack   = *manager.mLevelStack;
    auto  added   = false;
    repository->forEachPack([&](::ResourcePack const& pack) {
        auto const& manifest = *pack.mImpl->mPack->mManifest;
        if (manifest.mPackType != ::PackType::Resources) {
            return;
        }
        auto const* owner = ownerOf(
            mods,
            std::filesystem::path{string_utils::str2u8str(manifest.mLocation.mPath.value)}.lexically_normal()
        );
        if (owner == nullptr) {
            return;
        }
        if (manifest.mPackScope == ::PackScope::Global) {
            owner->getLogger().warn(
                "The resource pack {0} is global-scoped, so the world doesn't send it to players who join"_tr(
                    manifest.mName
                )
            );
            return;
        }
        auto resourcePack = repository->getResourcePackForPackId(manifest.mIdentity);
        if (!resourcePack) {
            return;
        }
        auto* settings =
            repository->getPackSettingsFactory().getPackSettings(*resourcePack->mImpl->mPack->mManifest, {});
        auto const before = stack.mStack.size();
        stack.add({std::move(resourcePack), -1, false, settings}, packs, false);
        if (stack.mStack.size() != before) {
            added = true;
            getLogger().info(
                "The world sends the resource pack {0} of {1} to players who join"_tr(manifest.mName, owner->getName())
            );
        }
    });
    if (!added) {
        return;
    }
    keepResourcePacks(manager, packs);
    if (instance.mIsDedicatedServer) {
        manager._composeFullStack();
    }
}

} // namespace ll::content::core
