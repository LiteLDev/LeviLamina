#pragma once

#include <string>

#include "fmt/format.h"

#include "ll/content/Identifier.h"
#include "ll/content/MenuCategory.h"
#include "ll/content/core/creative/CreativeCategories.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/registry/Holder.h"

#include "mc/deps/shared_types/v1_21_110/item/ItemCategory.h"

namespace ll::content::core {

using DocumentCategory = ::SharedTypes::v1_21_110::ItemCategory::CreativeItemCategory;

struct MenuPlacement {
    GameCategory category;
    std::string  group;

    [[nodiscard]] DocumentCategory documentCategory() const noexcept {
        return static_cast<DocumentCategory>(isModCategory(category) ? GameCategory::ItemCommandOnly : category);
    }
};

[[nodiscard]] inline std::string catalogGroupName(Identifier const& id) {
    return fmt::format("{}:itemGroup.name.{}", id.getNamespace(), id.getPath());
}

[[nodiscard]] bool isMadeGroup(Holder<CreativeGroup> const& group);

[[nodiscard]] MenuPlacement placementOf(MenuCategory const& menu);

void reportCreativeDefinitions();

} // namespace ll::content::core
