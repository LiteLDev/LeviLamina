#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <string_view>
#include <utility>

#include "ll/content/core/creative/CatalogLayout.h"

#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"

namespace ll::content::core {

struct CategoryTab {
    ::InventoryLeftTabIndex             tabIndex;
    ::SharedTypes::CreativeItemCategory category;
    ::ContainerEnumName                 container;
    std::string_view                    tabName;

    [[nodiscard]] bool operator==(CategoryTab const&) const noexcept = default;
};

inline constexpr auto CategoryTabs = [] {
    using enum ::InventoryLeftTabIndex;
    using enum ::SharedTypes::CreativeItemCategory;
    using enum ::ContainerEnumName;
    return std::array{
        CategoryTab{RecipeConstruction, Construction, RecipeConstructionContainer, "construction_tab"},
        CategoryTab{RecipeEquipment,    Equipment,    RecipeEquipmentContainer,    "equipment_tab"   },
        CategoryTab{RecipeItems,        Items,        RecipeItemsContainer,        "items_tab"       },
        CategoryTab{RecipeNature,       Nature,       RecipeNatureContainer,       "nature_tab"      },
    };
}();

static_assert(CategoryTabs.size() == CatalogCategoryCount);
static_assert([] {
    using Game = ::SharedTypes::CreativeItemCategory;
    for (std::size_t i = 0; i < CategoryTabs.size(); ++i) {
        auto const category = static_cast<Game>(std::to_underlying(Game::Construction) + i);
        if (std::to_underlying(CategoryTabs[i].tabIndex) != static_cast<int>(i + 1)
            || std::ranges::count(CategoryTabs, category, &CategoryTab::category) != 1) {
            return false;
        }
    }
    return true;
}());

template <class Tabs, class HasVisibility>
[[nodiscard]] bool matchesCategoryTabs(Tabs const& tabs, HasVisibility const& hasVisibility) {
    return std::ranges::equal(tabs, CategoryTabs) && std::ranges::all_of(CategoryTabs, hasVisibility);
}

} // namespace ll::content::core
