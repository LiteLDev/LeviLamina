#pragma once

#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include "ll/content/item/ItemRegistryTraits.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/deps/shared_types/item/CreativeItemCategory.h"

class Level;

namespace ll::content {

struct CreativeCategory;

template <>
struct RegistryTraits<CreativeCategory> {
    static constexpr std::string_view Name = "minecraft:creative_category";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = CreativeCategory;
};

struct CreativeCategory {
    std::string                        titleKey;
    Ref<::Item>                        icon;
    std::vector<Ref<CreativeCategory>> before;
    std::vector<Ref<CreativeCategory>> after;
};

namespace creative_categories {

struct CommandsOnly {
    [[nodiscard]] constexpr operator Ref<CreativeCategory>() const noexcept { // NOLINT(google-explicit-constructor)
        return Ref<CreativeCategory>::to<"minecraft:none">();
    }
};

inline constexpr Ref<CreativeCategory> Construction = Ref<CreativeCategory>::to<"minecraft:construction">();
inline constexpr Ref<CreativeCategory> Nature       = Ref<CreativeCategory>::to<"minecraft:nature">();
inline constexpr Ref<CreativeCategory> Equipment    = Ref<CreativeCategory>::to<"minecraft:equipment">();
inline constexpr Ref<CreativeCategory> Items        = Ref<CreativeCategory>::to<"minecraft:items">();
inline constexpr CommandsOnly          None{};

} // namespace creative_categories

LLNDAPI std::optional<::SharedTypes::CreativeItemCategory>
toEngineCategory(::Level const& level, Ref<CreativeCategory> const& category);

LLNDAPI Ref<CreativeCategory> fromEngineCategory(::Level const& level, ::SharedTypes::CreativeItemCategory value);

} // namespace ll::content
