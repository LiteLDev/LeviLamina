#pragma once

#include <concepts>
#include <string_view>

#include "ll/content/Identifier.h"
#include "ll/content/registry/RegistryTraits.h"

class ComponentItem;
class Item;
class ItemRegistry;
class Level;

namespace cereal {
struct ReflectionCtx;
}

namespace ll::content {

namespace detail {
LLNDAPI ::Item* findItem(::Level const& level, Identifier const& id);
} // namespace detail

struct ItemProperties;

class ItemDeclaration;

struct ItemCreationContext {
    Identifier const&              id;
    short                          numericId;
    ::cereal::ReflectionCtx const& reflection;
};

template <>
struct RegistryTraits<::Item> {
    static constexpr std::string_view Name  = "minecraft:item";
    static constexpr RegistrySide     Side  = RegistrySide::Both;
    static constexpr BindingScope     Scope = BindingScope::PerSide;
    using Definition                        = ItemDeclaration;
    using GameRegistry                      = ::ItemRegistry;

    template <std::derived_from<::ComponentItem> T>
        requires std::constructible_from<T, ItemCreationContext const&>
    static ItemDeclaration define(ItemProperties properties);

    [[nodiscard]] static ::Item* find(::Level const& level, Identifier const& id) {
        return detail::findItem(level, id);
    }
};

} // namespace ll::content
