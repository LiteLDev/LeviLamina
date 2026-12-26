#include <algorithm>
#include <string>
#include <string_view>

#include "fmt/format.h"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/server/ServerStartedEvent.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/mod/NativeMod.h"
#include "ll/api/mod/RegisterHelper.h"
#include "ll/api/network/packet/PacketRegistrar.h"
#include "ll/api/service/Bedrock.h"

#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/server/ServerBlock.h"
#include "ll/content/server/ServerItem.h"
#include "ll/content/test/Checks.h"
#include "ll/content/test/PackManifests.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/deps/shared_types/v1_20_50/item/MaxStackSizeItemComponent.h"
#include "mc/locale/I18n.h"
#include "mc/platform/UUID.h"
#include "mc/resources/Pack.h"
#include "mc/resources/PackInstance.h"
#include "mc/resources/ResourcePack.h"
#include "mc/resources/ResourcePackManager.h"
#include "mc/resources/ResourcePackRepository.h"
#include "mc/resources/ResourcePackStack.h"
#include "mc/scripting/modules/PackManifest.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemEntry.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/block/BlockType.h"

namespace ll::content::servertest {

static constexpr std::string_view PackName   = "LeviLaminaContentServerTest";
static constexpr std::string_view RubyShard  = "ll_content_server_test:ruby_shard";
static constexpr std::string_view ServerRune = "ll_content_server_test:server_rune";
static constexpr std::string_view ShardGroup = "ll_content_server_test:itemGroup.name.shards";
static constexpr std::string_view RuneAnchor = "minecraft:bookshelf";

static constinit DeferredRegister<server::ServerItem>  items{"ll_content_server_test"};
static constinit DeferredRegister<server::ServerBlock> blocks{"ll_content_server_test"};
static constinit DeferredRegister<CreativeGroup>       groups{"ll_content_server_test"};
static constinit DeferredRegister<CreativeCategory>    categories{"ll_content_server_test"};

static auto const runes = categories.add(
    "runes",
    CreativeCategory{
        .titleKey = "craftingScreen.tab.ll_content_server_test.runes",
        .icon     = *Identifier::parse(ServerRune),
        .after    = {"llc_test:treasures"_id},
    }
);

static auto const shards = groups.add(
    "shards",
    CreativeGroup{
        .category = creative_categories::Items,
        .icon     = *Identifier::parse(RubyShard),
    }
);

static auto const rubyShard = items.add(
    "ruby_shard",
    ItemProperties{
        .menuCategory = {.in = shards},
        .components   = {::SharedTypes::v1_20_50::MaxStackSizeItemComponent{.mValue = 32}},
    }
);

static auto const runeDust = items.add("rune_dust", ItemProperties{.menuCategory = {.in = runes}});

static MenuCategory const runeMenu{
    .in    = creative_categories::Construction,
    .place = AfterItem{*Identifier::parse(RuneAnchor)},
};

static auto const serverRune = blocks.add("server_rune", BlockProperties{.menuCategory = runeMenu});

static ::Item const* itemAfter(::CreativeItemRegistry const& creative, ::Item const* anchor) {
    auto const& entries = *creative.mCreativeItems;
    for (auto const& group : *creative.mCreativeGroups) {
        auto const& members = *group.mItemIndexes;
        auto const  last    = std::ranges::find_if(members.rbegin(), members.rend(), [&](auto index) {
            return entries[index].mItemInstance->mItem.get() == anchor;
        });
        if (last == members.rend()) {
            continue;
        }
        auto const next = last.base();
        if (next == members.end()) {
            return nullptr;
        }
        return entries[*next].mItemInstance->mItem.get();
    }
    return nullptr;
}

class ServerTestMod {
public:
    static ServerTestMod& getInstance() {
        static ServerTestMod instance;
        return instance;
    }

    ServerTestMod() : mSelf(*mod::NativeMod::current()), mChecks(mSelf.getLogger()) {}

    bool load() {
        mListener = event::EventBus::getInstance().emplaceListener<event::ServerStartedEvent>(
            [this](event::ServerStartedEvent&) {
                auto level = service::getLevel();
                if (!level) {
                    mChecks.skip("server-only mod: the checks", "the server has no level");
                } else {
                    checkRequirement();
                    checkContent(*level);
                    checkCreative(*level);
                    checkPack(*level);
                    checkTranslation();
                }
                mChecks.writeReport(mSelf.getDataDir() / "report.txt");
            }
        );
        return true;
    }

    bool enable() { return true; }

    bool disable() {
        event::EventBus::getInstance().removeListener(mListener);
        return true;
    }

private:
    void checkRequirement() {
        auto const required = network::PacketRegistrar::getInstance().getRequiredPackets(network::PacketSide::Client);
        auto const name     = mSelf.getName();
        auto const listed   = std::ranges::any_of(required, [&](auto const& packet) {
            return packet.second == name || packet.second.starts_with(name + ' ');
        });
        mChecks.expect(!listed, "server-only mod: a mod with only server content isn't required on clients");
        mChecks.expect(
            !mod::ModManagerRegistry::getInstance().checkUnload(mSelf.getName()),
            "server-only mod: a mod with only server content can't unload once the registries froze either"
        );
    }

    void checkContent(::Level const& level) {
        auto const* shard = rubyShard.tryGet(level);
        mChecks.expect(shard != nullptr, "server-only mod: the server item is bound on the server");
        if (shard != nullptr) {
            mChecks.expect(
                level.getItemRegistry().lookupByName(::HashedString{RubyShard}).get() == shard,
                "server-only mod: the server item is the game's item of that name"
            );
            mChecks.expectEqual(
                static_cast<int>(shard->mMaxStackSize),
                32,
                "server-only mod: the server item has its engine components"
            );
        }
        auto const* rune = serverRune.tryGet();
        mChecks.expect(
            rune != nullptr && rune->mNameInfo->mFullName->getString() == ServerRune,
            "server-only mod: the server block is the game's block type of that name"
        );
    }

    void checkCreative(::Level const& level) {
        auto       items    = level.getItemRegistry();
        auto const creative = items.getCreativeItemRegistry();
        if (!creative) {
            mChecks.skip("server-only mod: the creative inventory", "the level has no creative inventory");
            return;
        }
        auto const* shard         = items.lookupByName(::HashedString{RubyShard}).get();
        auto const* rune          = items.lookupByName(::HashedString{ServerRune}).get();
        auto const* anchor        = items.lookupByName(::HashedString{RuneAnchor}).get();
        auto const& entries       = *creative->mCreativeItems;
        auto const& catalogGroups = *creative->mCreativeGroups;
        auto const  group         = std::ranges::find_if(catalogGroups, [](::CreativeGroupInfo const& info) {
            return info.mCategory == ::SharedTypes::CreativeItemCategory::Items
                && info.mName->getString() == ShardGroup;
        });
        mChecks.expect(
            group != catalogGroups.end(),
            "server-only mod: the mod's creative group is a group of the game's creative inventory"
        );
        if (group == catalogGroups.end()) {
            mChecks.skip("server-only mod: the icon and items of the mod's creative group", "the group isn't listed");
        } else {
            auto const& members = *group->mItemIndexes;
            mChecks.expect(
                shard != nullptr && group->mIcon->mItem.get() == shard,
                "server-only mod: the mod's creative group has its icon"
            );
            auto const* companion = items.lookupByName(::HashedString{"llc_test:shard_companion"}).get();
            auto const  position  = [&](::Item const* item) {
                return std::ranges::find_if(members, [&](auto index) {
                    return entries[index].mItemInstance->mItem.get() == item;
                });
            };
            mChecks.expect(
                shard != nullptr && position(shard) != members.end(),
                "server-only mod: the server item is listed in the mod's creative group"
            );
            mChecks.expect(
                companion != nullptr && position(companion) != members.end() && position(companion) < position(shard),
                "server-only mod: the group lists its server item after its other items, here another mod's item"
            );
        }
        mChecks.expect(
            rune != nullptr && anchor != nullptr && itemAfter(*creative, anchor) == rune,
            "server-only mod: the server block is listed right after the game's item it names"
        );
        auto const  category = toEngineCategory(level, runes);
        auto const* dust     = runeDust.tryGet(level);
        auto const  listing  = std::ranges::find_if(entries, [&](::CreativeItemEntry const& entry) {
            return dust != nullptr && entry.mItemInstance->mItem.get() == dust;
        });
        mChecks.expect(
            category && dust != nullptr && dust->mCreativeCategory == *category && listing != entries.end()
                && listing->mGroupIndex < catalogGroups.size()
                && catalogGroups[listing->mGroupIndex].mCategory == *category,
            "server-only mod: the server lists the server item of the mod's creative category in that category"
        );
        auto const after = toEngineCategory(level, Registries::getHolder<CreativeCategory>("llc_test:treasures"));
        mChecks.expect(
            category && after && static_cast<int>(*category) == static_cast<int>(*after) + 1,
            "server-only mod: the mod's creative category comes right after the other mod's category it names"
        );
    }

    void checkPack(::Level const& level) {
        auto const packId       = test::packIdIn(mSelf.getResourceDir() / PackName);
        auto const dependencyId = test::packIdIn(mSelf.getBehaviorDir() / PackName);
        mChecks.expect(
            !packId.empty() && !dependencyId.empty(),
            "server-only mod: the manifests of the mod's resource and behavior packs name their identifiers"
        );
        auto* manager          = level.getClientResourcePackManager();
        auto  added            = false;
        auto  dependencyListed = false;
        if (manager != nullptr && manager->mLevelStack) {
            for (auto const& instance : *manager->mLevelStack->mStack) {
                auto const id    = instance.mPack->mImpl->mPack->mManifest->mIdentity->mId->asString();
                added            = added || id == packId;
                dependencyListed = dependencyListed || id == dependencyId;
            }
        }
        mChecks.expect(added, "server-only mod: the world sends the mod's resource pack to players that join it");
        auto dependencyLoaded = false;
        if (auto repository = service::getResourcePackRepository(true)) {
            repository->forEachPack([&](::ResourcePack const& pack) {
                dependencyLoaded =
                    dependencyLoaded || pack.mImpl->mPack->mManifest->mIdentity->mId->asString() == dependencyId;
            });
        }
        mChecks.expect(dependencyLoaded, "server-only mod: the behavior pack its resource pack depends on is loaded");
        if (dependencyLoaded) {
            mChecks.expect(
                !dependencyListed,
                "server-only mod: the world sends no behavior pack its resource pack depends on"
            );
        }
    }

    void checkTranslation() {
        static constexpr std::string_view Key  = "item.ll_content_server_test:ruby_shard.name";
        auto const                        name = ::getI18n().get(std::string{Key}, nullptr);
        mChecks.expect(
            !name.empty() && name != Key,
            fmt::format(
                "server-only mod: the server translates the mod's text with its resource pack's language files ({})",
                name
            )
        );
    }

    mod::NativeMod&    mSelf;
    test::Checks       mChecks;
    event::ListenerPtr mListener;
};

} // namespace ll::content::servertest

LL_REGISTER_MOD(ll::content::servertest::ServerTestMod, ll::content::servertest::ServerTestMod::getInstance());
