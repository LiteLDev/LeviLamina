#include "ll/content/test/TestServerContentClient.h"

#include <algorithm>
#include <atomic>
#include <cstddef>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include "fmt/format.h"

#include "ll/api/memory/Hook.h"
#include "ll/api/service/Bedrock.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/Identifier.h"
#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/test/PackManifests.h"
#include "ll/content/test/TestMod.h"
#include "ll/content/test/TestServerContent.h"

#include "mc/client/network/ClientNetworkHandler.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/locale/I18n.h"
#include "mc/network/packet/PackInfoData.h"
#include "mc/network/packet/ResourcePacksInfoPacket.h"
#include "mc/platform/UUID.h"
#include "mc/resources/Pack.h"
#include "mc/resources/PackInstance.h"
#include "mc/resources/ResourcePack.h"
#include "mc/resources/ResourcePackManager.h"
#include "mc/resources/ResourcePackStack.h"
#include "mc/scripting/modules/PackManifest.h"
#include "mc/server/ServerInstance.h"
#include "mc/world/Minecraft.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/ServerInstanceEventCoordinator.h"
#include "mc/world/events/ServerInstanceEventListener.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemEntry.h"
#include "mc/world/item/registry/CreativeItemGroupCategory.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/registry/BlockTypeRegistry.h"

namespace ll::content::test {

static constexpr std::string_view RubyShard     = "ll_content_server_test:ruby_shard";
static constexpr std::string_view RubyShardName = "item.ll_content_server_test:ruby_shard.name";
static constexpr std::string_view ShardGroup    = "ll_content_server_test:itemGroup.name.shards";
static constexpr std::string_view RuneDust      = "ll_content_server_test:rune_dust";
static constexpr std::string_view Runes         = "ll_content_server_test:runes";
static constexpr std::string_view RunesTitle    = "craftingScreen.tab.ll_content_server_test.runes";

static std::vector<std::string>& offeredPacks() {
    static std::vector<std::string> instance;
    return instance;
}

LL_TYPE_INSTANCE_HOOK(
    OfferedPacksHook,
    memory::HookPriority::Normal,
    ::ClientNetworkHandler,
    &::ClientNetworkHandler::$handle,
    void,
    ::NetworkIdentifier const&       source,
    ::ResourcePacksInfoPacket const& packet
) {
    auto& offered = offeredPacks();
    offered.clear();
    for (auto const& pack : packet.mPayload.mResourcePacks) {
        offered.push_back(pack.mPackIdVersion.mId.asString());
    }
    origin(source, packet);
}

static std::string const& serverOnlyPack() {
    static std::string const id = sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_ONLY_PACK");
    return id;
}

static bool isServerOnlyPack(::PackInstance const& instance) {
    return instance.mPack->mImpl->mPack->mManifest->mIdentity.mId.asString() == serverOnlyPack();
}

enum class PackAtServerThreadStart : int { NotSeen, OnStack, Missing };

static std::atomic<PackAtServerThreadStart> packAtServerThreadStart{PackAtServerThreadStart::NotSeen};

class ServerThreadStartWatcher final : public ::ServerInstanceEventListener {
public:
    ::EventResult onServerThreadStarted(::ServerInstance& instance) override {
        auto const* level       = instance.mMinecraft ? instance.mMinecraft->getLevel() : nullptr;
        auto const* manager     = level != nullptr ? level->getClientResourcePackManager() : nullptr;
        packAtServerThreadStart = manager != nullptr && manager->mLevelStack
                                       && std::ranges::any_of(manager->mLevelStack->mStack, isServerOnlyPack)
                                    ? PackAtServerThreadStart::OnStack
                                    : PackAtServerThreadStart::Missing;
        return ::EventResult::KeepGoing;
    }
};

static ServerThreadStartWatcher serverThreadStartWatcher;

LL_TYPE_INSTANCE_HOOK(
    ServerThreadStartWatcherHook,
    memory::HookPriority::Normal,
    ::ServerInstance,
    &::ServerInstance::$constructor,
    void*,
    ::ServerInstanceArguments&& args
) {
    auto* result = origin(std::move(args));
    mEventCoordinator->registerListener(&serverThreadStartWatcher);
    return result;
}

void watchOfferedPacks() {
    static memory::HookRegistrar<OfferedPacksHook>             offered;
    static memory::HookRegistrar<ServerThreadStartWatcherHook> threadStart;
}

static void checkServerOnlyPackOnClient(Checks& checks, ::Level const& level) {
    auto const& offered     = offeredPacks();
    auto const  testModPack = packIdIn(TestMod::getInstance().getSelf().getResourceDir() / "llc_test_textures");
    checks.expect(
        !serverOnlyPack().empty() && !testModPack.empty(),
        "server-only mod: the run names the server-only mod's resource pack, and the test mod's manifest its own"
    );
    checks.expect(
        std::ranges::any_of(offered, [](std::string const& id) { return id == serverOnlyPack(); }),
        fmt::format(
            "server-only mod: the world's server offers the mod's resource pack to players who join ({} packs offered)",
            offered.size()
        )
    );
    checks.expect(
        std::ranges::none_of(offered, [&](std::string const& id) { return id == testModPack; }),
        "server content: the world's server doesn't offer the resource pack of a mod that clients must have"
    );
    auto* manager = level.getClientResourcePackManager();
    if (manager == nullptr) {
        checks.skip("server-only mod: the client's resource packs", "the level has no resource pack manager");
        return;
    }
    checks.expect(
        manager->mLevelStack && std::ranges::any_of(manager->mLevelStack->mStack, isServerOnlyPack),
        "server-only mod: the client puts the mod's resource pack on its world stack"
    );
    if (service::getLevel()) {
        checks.expect(
            packAtServerThreadStart == PackAtServerThreadStart::OnStack,
            "server-only mod: a world the client hosts has the mod's resource pack on its stack before its server "
            "thread starts, as the client's main thread puts it there"
        );
    }
    checks.expectEqual(
        manager->mFullStack ? std::ranges::count_if(manager->mFullStack->mStack, isServerOnlyPack) : std::ptrdiff_t{},
        std::ptrdiff_t{1},
        "server-only mod: the client loads the mod's resource pack once"
    );
}

static void checkServerOnlyGroupOnClient(Checks& checks, ::Level const& level) {
    auto       items    = level.getItemRegistry();
    auto const creative = items.getCreativeItemRegistry();
    if (!creative) {
        checks.skip("server-only mod: the mod's creative group on a client", "the level has no creative inventory");
        return;
    }
    auto const& entries       = creative->mCreativeItems;
    auto const& catalogGroups = creative->mCreativeGroups;
    auto const  group         = std::ranges::find_if(catalogGroups, [](::CreativeGroupInfo const& info) {
        return info.mCategory == ::SharedTypes::CreativeItemCategory::Items && info.mName.getString() == ShardGroup;
    });
    checks.expect(
        group != catalogGroups.end(),
        "server-only mod: a client gets the mod's creative group from the server"
    );
    if (group == catalogGroups.end()) {
        checks.skip("server-only mod: the icon and items of the mod's creative group", "the client has no such group");
        return;
    }
    auto const* shard     = items.lookupByName(::HashedString{RubyShard}).get();
    auto const* companion = items.lookupByName(::HashedString{"llc_test:shard_companion"}).get();
    auto const& members   = group->mItemIndexes;
    auto const  position  = [&](::Item const* item) {
        return std::ranges::find_if(members, [&](auto index) {
            return entries[index].mItemInstance.mItem.get() == item;
        });
    };
    checks.expect(
        shard != nullptr && group->mIcon.mItem.get() == shard,
        "server-only mod: the mod's creative group has its icon on a client"
    );
    checks.expect(
        shard != nullptr && position(shard) != members.end(),
        "server-only mod: a client lists the server item in the mod's creative group"
    );
    checks.expect(
        companion != nullptr && position(companion) != members.end() && position(companion) < position(shard),
        "server-only mod: a client gets the group's other items before its server item"
    );
    auto const title = ::getI18n().get(std::string{ShardGroup}, nullptr);
    checks.expect(
        !title.empty() && title != ShardGroup,
        fmt::format(
            "server-only mod: a client names the mod's creative group with the pack's language files ({})",
            title
        )
    );
}

static void checkServerOnlyCategoryOnClient(Checks& checks, ::Level const& level) {
    auto        items    = level.getItemRegistry();
    auto const  creative = items.getCreativeItemRegistry();
    auto const* dust     = items.lookupByName(::HashedString{RuneDust}).get();
    if (!creative || dust == nullptr) {
        checks.skip("server-only mod: the mod's creative category on a client", "the client has no such item");
        return;
    }
    auto const& entries  = creative->mCreativeItems;
    auto const& groups   = creative->mCreativeGroups;
    auto const  listing  = std::ranges::find_if(entries, [&](::CreativeItemEntry const& entry) {
        return entry.mItemInstance.mItem.get() == dust;
    });
    auto const  category = listing != entries.end() && listing->mGroupIndex < groups.size()
                             ? std::optional{groups[listing->mGroupIndex].mCategory}
                             : std::nullopt;
    checks.expect(
        category && *category >= ::SharedTypes::CreativeItemCategory::NUM_CATEGORIES
            && dust->mCreativeCategory == *category && creative->mCreativeGroupCategories.contains(*category),
        "server-only mod: a client gets the mod's creative category from the server and lists the server item in it"
    );
    auto const found = category ? fromEngineCategory(level, *category) : Ref<CreativeCategory>{};
    checks.expect(
        category && found.getId().str() == Runes && found.getHolder() == Registries::getHolder<CreativeCategory>(Runes)
            && toEngineCategory(level, Ref<CreativeCategory>{*Identifier::parse(Runes)}) == category,
        "server-only mod: a client finds the mod's creative category by its game value as the server's identifier, "
        "whose holder it has only when it has the mod too"
    );
    auto const title = ::getI18n().get(std::string{RunesTitle}, nullptr);
    checks.expect(
        !title.empty() && title != RunesTitle,
        fmt::format(
            "server-only mod: a client names the mod's creative category with the pack's language files ({})",
            title
        )
    );
}

static void checkServerOnlyModOnClient(Checks& checks, ::Level const& level) {
    checks.expect(
        level.getItemRegistry().lookupByName(::HashedString{RubyShard}).get() != nullptr,
        "server-only mod: a client gets the mod's item from the server's item data"
    );
    checkServerOnlyPackOnClient(checks, level);
    auto const name = ::getI18n().get(std::string{RubyShardName}, nullptr);
    checks.expect(
        !name.empty() && name != RubyShardName,
        fmt::format("server-only mod: a client names the mod's item with the pack's language files ({})", name)
    );
    checkServerOnlyGroupOnClient(checks, level);
    checkServerOnlyCategoryOnClient(checks, level);
}

void checkServerContentOnClient(Checks& checks, ::Level const& level) {
    auto const& content = testServerContent();
    auto const  cinder  = level.getItemRegistry().lookupByName(::HashedString{"llc_test:cinder"});
    checks.expect(cinder.get() != nullptr, "server content: a client gets a server item from the server's item data");
    checks.expect(
        content.cinder.tryGet(level) == nullptr,
        "server content: a client binds no server item, since its items aren't the mod's classes"
    );
    checks.expect(
        content.ember.tryGet(level) == nullptr,
        "server content: a client binds no server item with its own class either"
    );
    checks.expect(
        cinder.get() != nullptr && Ref<::Item>{content.cinder}.tryGet(level) == cinder.get(),
        "server content: a reference made from a server item's holder finds a client's item of the holder's "
        "identifier, which the holder doesn't give"
    );
    if (auto const* ember = level.getItemRegistry().lookupByName(::HashedString{"llc_test:ember"}).get()) {
        checks.expectEqual(
            ember->getEnchantValue(),
            static_cast<int>(EmberItem::EnchantValue),
            "server content: a client gets a server item's networked engine components, here its enchantability"
        );
        checks.expect(
            ember->getFurnaceXPmultiplier(::ItemInstance::EMPTY_ITEM()) != EmberItem::FurnaceXpFactor,
            "server content: a client's item runs none of a server item's overrides, as it's the game's plain "
            "component item"
        );
    } else {
        checks.skip("server content: what a client gets of a server item", "the client has no such item");
    }
    auto const* ash = ::BlockTypeRegistry::get().lookupByName(::HashedString{"llc_test:ash"});
    checks.expect(ash != nullptr, "server content: a client gets a server block from the server's block data");
    if (service::getLevel()) {
        checks.expect(
            ash != nullptr && content.ash.tryGet() == ash,
            "server content: the server of a world the client hosts binds its server block for both sides"
        );
    } else {
        checks.expect(
            content.ash.tryGet() == nullptr,
            "server content: a client that joins another server binds no server block, as only a server binds its own "
            "registries"
        );
    }
    checks.expect(
        ash != nullptr && Ref<::BlockType>{content.ash}.tryGet() == ash,
        "server content: a reference made from a server block's holder finds the client's block type of the holder's "
        "identifier, also where the holder gives none"
    );
    if (ash != nullptr) {
        checks.expectEqual(
            ash->mNameInfo.mFullName.getString(),
            std::string{"llc_test:ash"},
            "server content: the client's server block has the registered name"
        );
    }
    checkServerOnlyModOnClient(checks, level);
}

} // namespace ll::content::test
