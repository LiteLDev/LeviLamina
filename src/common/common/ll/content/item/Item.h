#pragma once

#include <concepts>
#include <functional>
#include <utility>
#include <vector>

#include "ll/content/Identifier.h"
#include "ll/content/MenuCategory.h"
#include "ll/content/item/ItemComponents.h"
#include "ll/content/item/ItemRegistryTraits.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/common/SharedPtr.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/components/ComponentItem.h"

namespace ll::content {

struct ItemProperties {
    MenuCategory                     menuCategory;
    std::vector<ItemEngineComponent> components;
};

class ItemDeclaration {
public:
    using Factory = std::move_only_function<SharedPtr<::ComponentItem>(ItemCreationContext const&) const>;

    ItemDeclaration(ItemProperties properties) // NOLINT(google-explicit-constructor)
    : properties(std::move(properties)) {}

    ItemProperties properties;
    Factory        factory;

private:
    template <class>
    friend struct RegistryTraits;

    ItemDeclaration(ItemProperties properties, Factory factory)
    : properties(std::move(properties)),
      factory(std::move(factory)) {}
};

template <std::derived_from<::ComponentItem> T>
    requires std::constructible_from<T, ItemCreationContext const&>
ItemDeclaration RegistryTraits<::Item>::define(ItemProperties properties) {
    return {std::move(properties), [](ItemCreationContext const& context) {
                return SharedPtr<::ComponentItem>{SharedPtr<T>::make(context)};
            }};
}

} // namespace ll::content
