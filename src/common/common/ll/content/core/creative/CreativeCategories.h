#pragma once

#include <array>
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

#include "ll/api/network/packet/PayloadPacket.h"

#include "ll/content/Identifier.h"
#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/item/ItemRegistryTraits.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Ref.h"

#include "mc/deps/shared_types/item/CreativeItemCategory.h"

class CreativeItemGroupCategory;
class CreativeItemRegistry;
class NetworkIdentifier;
class Player;

namespace ll::content::core {

using GameCategory = ::SharedTypes::CreativeItemCategory;

using GameCategoryValue = std::underlying_type_t<GameCategory>;

inline constexpr std::size_t WireCategoryCount =
    std::to_underlying(GameCategory::ItemCommandOnly) - std::to_underlying(GameCategory::Construction) + 1;

inline constexpr std::string_view WireGroupPrefix = "levilamina:creative_group.";

[[nodiscard]] constexpr bool isWireCategory(GameCategory category) noexcept {
    return category >= GameCategory::Construction && category <= GameCategory::ItemCommandOnly;
}

[[nodiscard]] constexpr std::size_t wireCategoryIndex(GameCategory category) noexcept {
    return static_cast<std::size_t>(std::to_underlying(category) - std::to_underlying(GameCategory::Construction));
}

[[nodiscard]] bool isModCategory(GameCategory category) noexcept;

[[nodiscard]] bool isShownCategory(GameCategory category) noexcept;

[[nodiscard]] std::string wireGroupName(std::uint32_t index);

[[nodiscard]] std::string titleKeyOf(Holder<CreativeCategory> const& category);

struct ModCategory {
    Holder<CreativeCategory> holder;
    GameCategory             value;
};

struct SyncedCreativeGroup {
    std::uint32_t index{};
    std::string   name;
};

struct SyncedCreativeCategory {
    std::string                      id;
    GameCategoryValue                value{};
    std::string                      titleKey;
    std::string                      icon;
    std::vector<SyncedCreativeGroup> groups;
    std::vector<std::string>         blocks;
};

struct CreativeCategoriesPayload {
    std::vector<SyncedCreativeCategory> categories;
};

class CreativeCategoriesPacket final
: public network::PayloadPacket<CreativeCategoriesPacket, CreativeCategoriesPayload> {
public:
    static constexpr std::string_view    CustomPacketId{"levilamina:creative_categories"};
    static constexpr std::uint32_t       PacketVersion{1};
    static constexpr network::PacketSide Side{network::PacketSide::Client};
    static constexpr bool                Optional{true};

    using PayloadPacket::PayloadPacket;
};

struct ReceivedCategory {
    GameCategory                     value;
    Ref<CreativeCategory>            category;
    std::string                      titleKey;
    Ref<::Item>                      icon;
    std::vector<SyncedCreativeGroup> groups;
    std::vector<Identifier>          blocks;
};

using ReceivedCategories = std::vector<ReceivedCategory>;

class CreativeCategories {
public:
    [[nodiscard]] static CreativeCategories& getInstance();

    void registerGameCategories();

    void allocate();

    void report() const;

    [[nodiscard]] std::span<ModCategory const> getModCategories() const noexcept { return mModCategories; }

    [[nodiscard]] Holder<CreativeCategory> getGameCategory(GameCategory category) const noexcept;

    [[nodiscard]] bool isUnmade(Holder<CreativeCategory> const& category) const;

    [[nodiscard]] GameCategory contentValueOf(Ref<CreativeCategory> const& category) const;

    [[nodiscard]] Ref<CreativeCategory> categoryOf(GameCategory value, bool isClientSide) const;

    [[nodiscard]] std::optional<GameCategory> valueOf(Ref<CreativeCategory> const& category, bool isClientSide) const;

    void resetServer() noexcept { mPacket.store(nullptr, std::memory_order_release); }

    void requireOnClients(::CreativeItemRegistry const& registry) const;

    void send(::NetworkIdentifier const& client, ::Player const& player);

    void receive(CreativeCategoriesPayload const& payload);

    void resetClient() noexcept { mReceived.store(nullptr, std::memory_order_release); }

    [[nodiscard]] std::shared_ptr<ReceivedCategories const> getReceived() const noexcept {
        return mReceived.load(std::memory_order_acquire);
    }

private:
    struct Conflict {
        Holder<CreativeCategory> category;
        Holder<CreativeCategory> other;
    };

    [[nodiscard]] CreativeCategoriesPayload payloadOf(::CreativeItemRegistry const& registry) const;

    void reportOrder(Holder<CreativeCategory> const& category) const;

    DeferredRegister<CreativeCategory>                           mGameRegister{"minecraft"};
    std::array<Holder<CreativeCategory>, WireCategoryCount>      mGameCategories;
    std::vector<ModCategory>                                     mModCategories;
    std::vector<Conflict>                                        mConflicts;
    std::vector<Holder<CreativeCategory>>                        mUnmade;
    std::atomic<std::shared_ptr<CreativeCategoriesPacket const>> mPacket;
    std::atomic<std::shared_ptr<ReceivedCategories const>>       mReceived;
};

[[nodiscard]] ::CreativeItemGroupCategory&
addCategory(::CreativeItemRegistry& registry, GameCategory category, std::string name);

void installCreativeCategories();

} // namespace ll::content::core
