#include "ll/content/core/creative/CreativeCategories.h"

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <limits>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "fmt/format.h"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/player/PlayerConnectEvent.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/network/packet/PacketRegistrar.h"

#include "ll/content/Identifier.h"
#include "ll/content/block/Block.h"
#include "ll/content/core/ContentMod.h"
#include "ll/content/core/creative/CategoryOrder.h"
#include "ll/content/core/registry/References.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/server/ServerBlock.h"

#include "mc/common/SubClientId.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/packet/CreativeContentPacketPayload.h"
#include "mc/network/packet/CreativeGroupInfoPayload.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/server/ServerPlayer.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemGroupCategory.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/block/BlockType.h"

namespace ll::content::core {

using namespace i18n_literals;

struct GameCategoryInfo {
    GameCategory     value;
    Identifier::Path path;
};

static constexpr std::array GameCategories{
    GameCategoryInfo{   GameCategory::Construction, "construction"},
    GameCategoryInfo{         GameCategory::Nature,       "nature"},
    GameCategoryInfo{      GameCategory::Equipment,    "equipment"},
    GameCategoryInfo{          GameCategory::Items,        "items"},
    GameCategoryInfo{GameCategory::ItemCommandOnly,         "none"},
};

static_assert(GameCategories.size() == WireCategoryCount);
static_assert([] {
    for (std::size_t i = 0; i < GameCategories.size(); ++i) {
        if (wireCategoryIndex(GameCategories[i].value) != i) {
            return false;
        }
    }
    return true;
}());

static constexpr GameCategoryValue FirstModValue = std::to_underlying(GameCategory::NUM_CATEGORIES);

static constexpr GameCategoryValue LastModValue = std::numeric_limits<GameCategoryValue>::max();

static constexpr std::size_t ModCategoryRoom = std::size_t{LastModValue} - FirstModValue + 1;

bool isModCategory(GameCategory category) noexcept { return std::to_underlying(category) >= FirstModValue; }

bool isShownCategory(GameCategory category) noexcept {
    return (category >= GameCategory::Construction && category <= GameCategory::Items) || isModCategory(category);
}

[[nodiscard]] static GameCategory modCategoryValue(std::size_t position) noexcept {
    return static_cast<GameCategory>(FirstModValue + position);
}

std::string wireGroupName(std::uint32_t index) { return fmt::format("{}{}", WireGroupPrefix, index); }

std::string titleKeyOf(Holder<CreativeCategory> const& category) {
    if (auto const* definition = category.tryGetDefinition(); definition != nullptr && !definition->titleKey.empty()) {
        return definition->titleKey;
    }
    auto const& id = category.getId();
    return fmt::format("craftingScreen.tab.{}.{}", id.getNamespace(), id.getPath());
}

CreativeCategories& CreativeCategories::getInstance() {
    static CreativeCategories instance;
    return instance;
}

void CreativeCategories::registerGameCategories() {
    for (auto const& [value, path] : GameCategories) {
        CreativeCategory category;
        if (value != GameCategory::ItemCommandOnly) {
            category.titleKey = fmt::format("craftingScreen.tab.{}", path.str());
        }
        mGameCategories[wireCategoryIndex(value)] = mGameRegister.add(path, std::move(category));
    }
}

void CreativeCategories::allocate() {
    std::vector<Holder<CreativeCategory>> mods;
    for (auto const& category : Registries::getHolders<CreativeCategory>()) {
        if (!category.getId().isVanilla()) {
            mods.push_back(category);
        }
    }
    auto const positionOf = [&](Ref<CreativeCategory> const& ref) -> std::optional<std::size_t> {
        auto const holder = ref.getHolder();
        auto const found  = std::ranges::find(mods, holder);
        return holder && found != mods.end() ? std::optional{static_cast<std::size_t>(found - mods.begin())}
                                             : std::nullopt;
    };
    std::vector<CategoryNeighbors> neighbors(mods.size());
    for (std::size_t at = 0; at < mods.size(); ++at) {
        auto const& definition = mods[at].getDefinition();
        for (auto const& ref : definition.before) {
            if (auto const position = positionOf(ref)) {
                neighbors[at].before.push_back(*position);
            }
        }
        for (auto const& ref : definition.after) {
            if (auto const position = positionOf(ref)) {
                neighbors[at].after.push_back(*position);
            }
        }
    }
    auto const ordered = orderCategories(neighbors, ModCategoryRoom);
    for (std::size_t position = 0; position < ordered.order.size(); ++position) {
        mModCategories.push_back({mods[ordered.order[position]], modCategoryValue(position)});
    }
    for (auto const& conflict : ordered.conflicts) {
        mConflicts.push_back({mods[conflict.category], mods[conflict.other]});
    }
    mUnmade.assign(mods.begin() + static_cast<std::ptrdiff_t>(ordered.order.size()), mods.end());
}

void CreativeCategories::reportOrder(Holder<CreativeCategory> const& category) const {
    auto const& definition = category.getDefinition();
    auto const& entry      = *category.getEntry();
    auto&       logger     = getLogger(entry);
    for (auto const* refs : {&definition.before, &definition.after}) {
        for (auto const& ref : *refs) {
            auto const other = resolveReference(entry, ref);
            if (!other) {
                continue;
            }
            if (other == category) {
                logger.error("The creative category {0} is ordered against itself"_tr(category.getId().str()));
            } else if (other.getId().isVanilla()) {
                logger.error(
                    "The creative category {0} is ordered against {1}, one of the game's categories, which come before every mod category"_tr(
                        category.getId().str(),
                        other.getId().str()
                    )
                );
            } else if (isUnmade(other)) {
                logger.error(
                    "The creative category {0} is ordered against {1}, which isn't made, so that order changes nothing"_tr(
                        category.getId().str(),
                        other.getId().str()
                    )
                );
            }
        }
    }
}

void CreativeCategories::report() const {
    for (auto const& category : Registries::getHolders<CreativeCategory>()) {
        if (!category.getId().isVanilla()) {
            reportOrder(category);
        }
    }
    for (auto const& [category, other] : mConflicts) {
        getLogger(*category.getEntry())
            .error(
                "The creative category {0} is ordered against {1}, but the orders of these categories depend on each other, so that order is left out"_tr(
                    category.getId().str(),
                    other.getId().str()
                )
            );
    }
    for (auto const& category : mUnmade) {
        getLogger(*category.getEntry())
            .error(
                "The creative category {0} isn't made: the categories registered before it take every value the game's category type has after the game's own categories, so the content that names it is only given by commands"_tr(
                    category.getId().str()
                )
            );
    }
}

Holder<CreativeCategory> CreativeCategories::getGameCategory(GameCategory category) const noexcept {
    return isWireCategory(category) ? mGameCategories[wireCategoryIndex(category)] : Holder<CreativeCategory>{};
}

bool CreativeCategories::isUnmade(Holder<CreativeCategory> const& category) const {
    return category && std::ranges::contains(mUnmade, category);
}

GameCategory CreativeCategories::contentValueOf(Ref<CreativeCategory> const& category) const {
    return valueOf(category, false).value_or(GameCategory::ItemCommandOnly);
}

Ref<CreativeCategory> CreativeCategories::categoryOf(GameCategory value, bool isClientSide) const {
    if (isWireCategory(value)) {
        return getGameCategory(value);
    }
    if (!isModCategory(value)) {
        return {};
    }
    if (!isClientSide) {
        auto const found = std::ranges::find(mModCategories, value, &ModCategory::value);
        return found != mModCategories.end() ? Ref<CreativeCategory>{found->holder} : Ref<CreativeCategory>{};
    }
    if (auto const received = getReceived()) {
        if (auto const found = std::ranges::find(*received, value, &ReceivedCategory::value);
            found != received->end()) {
            return found->category;
        }
    }
    return {};
}

std::optional<GameCategory>
CreativeCategories::valueOf(Ref<CreativeCategory> const& category, bool isClientSide) const {
    if (auto const holder = category.getHolder()) {
        if (auto const game = std::ranges::find(mGameCategories, holder); game != mGameCategories.end()) {
            return GameCategories[static_cast<std::size_t>(game - mGameCategories.begin())].value;
        }
        if (!isClientSide) {
            auto const found = std::ranges::find(mModCategories, holder, &ModCategory::holder);
            return found != mModCategories.end() ? std::optional{found->value} : std::nullopt;
        }
    }
    auto const& id = category.getId();
    if (!isClientSide || id.empty()) {
        return std::nullopt;
    }
    if (auto const received = getReceived()) {
        if (auto const found = std::ranges::find_if(
                *received,
                [&](ReceivedCategory const& candidate) { return candidate.category.getId() == id; }
            );
            found != received->end()) {
            return found->value;
        }
    }
    return std::nullopt;
}

template <class R>
static void addBlocksIn(std::vector<std::string>& blocks, GameCategory category) {
    for (auto const& holder : Registries::getHolders<R>()) {
        if (auto const* block = holder.tryGet(); block != nullptr && block->mCreativeCategory == category) {
            blocks.push_back(holder.getId().str());
        }
    }
}

CreativeCategoriesPayload CreativeCategories::payloadOf(::CreativeItemRegistry const& registry) const {
    CreativeCategoriesPayload payload;
    auto const&               groups  = registry.mCreativeGroups;
    auto const&               objects = registry.mCreativeGroupCategories;
    for (auto const& category : mModCategories) {
        auto& synced = payload.categories.emplace_back(
            SyncedCreativeCategory{
                .id       = category.holder.getId().str(),
                .value    = std::to_underlying(category.value),
                .titleKey = titleKeyOf(category.holder),
                .icon     = category.holder.getDefinition().icon.getId().str(),
            }
        );
        if (auto const found = objects.find(category.value); found != objects.end()) {
            for (auto const index : found->second.mGroupIndexes) {
                synced.groups.push_back({index, groups[index].mName.getString()});
            }
        }
        addBlocksIn<::BlockType>(synced.blocks, category.value);
        addBlocksIn<server::ServerBlock>(synced.blocks, category.value);
    }
    return payload;
}

void CreativeCategories::requireOnClients(::CreativeItemRegistry const& registry) const {
    auto const& groups  = registry.mCreativeGroups;
    auto const& objects = registry.mCreativeGroupCategories;
    auto const  listed  = std::ranges::any_of(mModCategories, [&](ModCategory const& category) {
        auto const found = objects.find(category.value);
        return found != objects.end() && std::ranges::any_of(found->second.mGroupIndexes, [&](auto const index) {
                   return index < groups.size() && !groups[index].mItemIndexes.empty();
               });
    });
    auto const  id      = network::getPacketRuntimeId<CreativeCategoriesPacket>;
    if (!network::PacketRegistrar::getInstance().setOptional(id, !listed)) {
        if (listed) {
            getLogger().error(
                "Clients without LeviLamina Content can join although content uses mod creative categories, as the packet {0} isn't registered"_tr(
                    CreativeCategoriesPacket::CustomPacketId
                )
            );
        }
        return;
    }
    if (listed) {
        getLogger().info("Clients need LeviLamina Content to join, as content uses mod creative categories"_tr());
    }
}

void CreativeCategories::send(::NetworkIdentifier const& client, ::Player const& player) {
    if (mModCategories.empty() || !CreativeCategoriesPacket::canSendTo(client)) {
        return;
    }
    auto packet = mPacket.load(std::memory_order_acquire);
    if (packet == nullptr) {
        auto const registry = player.getLevel().getItemRegistry().getCreativeItemRegistry();
        if (!registry) {
            return;
        }
        packet = std::make_shared<CreativeCategoriesPacket const>(payloadOf(*registry));
        mPacket.store(packet, std::memory_order_release);
    }
    packet->sendToClient(client, ::SubClientId::PrimaryClient);
}

void CreativeCategories::receive(CreativeCategoriesPayload const& payload) {
    auto received = std::make_shared<ReceivedCategories>();
    for (auto const& synced : payload.categories) {
        auto const value = static_cast<GameCategory>(synced.value);
        auto       id    = Identifier::parse(synced.id);
        if (!id || !isModCategory(value) || std::ranges::contains(*received, value, &ReceivedCategory::value)) {
            continue;
        }
        auto                    icon = Identifier::parse(synced.icon);
        std::vector<Identifier> blocks;
        blocks.reserve(synced.blocks.size());
        for (auto const& name : synced.blocks) {
            if (auto block = Identifier::parse(name)) {
                blocks.push_back(*std::move(block));
            }
        }
        received->push_back(
            ReceivedCategory{
                .value    = value,
                .category = Ref<CreativeCategory>{*std::move(id)},
                .titleKey = synced.titleKey,
                .icon     = icon ? Ref<::Item>{*std::move(icon)} : Ref<::Item>{},
                .groups   = synced.groups,
                .blocks   = std::move(blocks),
            }
        );
    }
    mReceived.store(std::move(received), std::memory_order_release);
}

::CreativeItemGroupCategory& addCategory(::CreativeItemRegistry& registry, GameCategory category, std::string name) {
    auto& categories = registry.mCreativeGroupCategories;
    if (auto const found = categories.find(category); found != categories.end()) {
        return found->second;
    }
    auto kept = categories.extract(GameCategory::ItemCommandOnly);
    static_cast<void>(registry.createCategories());
    auto made         = categories.extract(GameCategory::ItemCommandOnly);
    made.key()        = category;
    auto& created     = made.mapped();
    created.mName     = std::move(name);
    created.mCategory = category;
    auto& added       = categories.insert(std::move(made)).position->second;
    if (kept) {
        categories.insert(std::move(kept));
    }
    return added;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CreativeContentPayloadHook,
    memory::HookPriority::Normal,
    ::CreativeContentPacketPayload,
    &::CreativeContentPacketPayload::$constructor,
    void*,
    ::Bedrock::NonOwnerPointer<::CreativeItemRegistry const> creativeItemRegistryForWrite
) {
    auto* const self   = origin(std::move(creativeItemRegistryForWrite));
    auto&       groups = mGroups;
    for (std::uint32_t index = 0; index < groups.size(); ++index) {
        auto& group = groups[index];
        if (isWireCategory(group.mCreativeItemCategory)) {
            continue;
        }
        group.mCreativeItemCategory = GameCategory::ItemCommandOnly;
        if (!group.mName.empty()) {
            group.mName = wireGroupName(index);
        }
    }
    return self;
}

void installCreativeCategories() {
    event::EventBus::getInstance().emplaceListener<event::PlayerConnectEvent>([](event::PlayerConnectEvent& event) {
        CreativeCategories::getInstance().send(event.networkIdentifier(), event.self());
    });
}

} // namespace ll::content::core
