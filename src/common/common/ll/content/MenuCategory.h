#pragma once

#include <optional>
#include <utility>
#include <variant>

#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/item/ItemRegistryTraits.h"
#include "ll/content/registry/Ref.h"

namespace ll::content {

struct BeforeItem {
    explicit BeforeItem(Ref<::Item> item) : item(std::move(item)) {}

    Ref<::Item> item;
};

struct AfterItem {
    explicit AfterItem(Ref<::Item> item) : item(std::move(item)) {}

    Ref<::Item> item;
};

using ItemPlace = std::variant<BeforeItem, AfterItem>;

struct MenuCategory {
    std::variant<Ref<CreativeCategory>, Ref<CreativeGroup>, NamedCreativeGroup> in{creative_categories::None};
    std::optional<ItemPlace>                                                    place;
    bool                                                                        hiddenInCommands{};
};

} // namespace ll::content
