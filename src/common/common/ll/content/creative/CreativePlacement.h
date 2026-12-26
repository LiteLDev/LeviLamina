#pragma once

#include <functional>
#include <string_view>
#include <utility>
#include <variant>
#include <vector>

#include "ll/content/MenuCategory.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/registry/RegistryTraits.h"

class ItemInstance;

namespace ll::content {

struct InGroup {
    explicit InGroup(std::variant<Ref<CreativeGroup>, NamedCreativeGroup> group) : group(std::move(group)) {}

    std::variant<Ref<CreativeGroup>, NamedCreativeGroup> group;
};

using StackPlace = std::variant<BeforeItem, AfterItem, InGroup>;

struct CreativePlacement {
    std::function<void(std::vector<::ItemInstance>&)> stacks;
    StackPlace                                        place;
};

template <>
struct RegistryTraits<CreativePlacement> {
    static constexpr std::string_view Name = "levilamina:creative_placement";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = CreativePlacement;
};

} // namespace ll::content
