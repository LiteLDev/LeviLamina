#include <utility>
#include <vector>

#include "gtest/gtest.h"

#include "ll/content/core/creative/CategoryTabs.h"

using ll::content::core::CategoryTab;
using ll::content::core::CategoryTabs;
using ll::content::core::matchesCategoryTabs;

static bool visibleBinding(CategoryTab const&) { return true; }

TEST(CategoryTabsTest, TheWholeStripNeedsAllItsTabsAndVisibilityBindings) {
    std::vector<CategoryTab> tabs{CategoryTabs.begin(), CategoryTabs.end()};
    EXPECT_TRUE(matchesCategoryTabs(tabs, visibleBinding));
    EXPECT_FALSE(matchesCategoryTabs(tabs, [](CategoryTab const& tab) { return tab.tabName != "nature_tab"; }));
    tabs.push_back(CategoryTabs.front());
    EXPECT_FALSE(matchesCategoryTabs(tabs, visibleBinding));
    tabs.resize(CategoryTabs.size() - 1);
    EXPECT_FALSE(matchesCategoryTabs(tabs, visibleBinding));
}

TEST(CategoryTabsTest, TheSlotOrderAndEachSlotsCategoryContainerAndNameMustMatch) {
    auto tabs = CategoryTabs;
    std::swap(tabs.front(), tabs.back());
    EXPECT_FALSE(matchesCategoryTabs(tabs, visibleBinding));
    tabs                  = CategoryTabs;
    tabs.front().tabIndex = ::InventoryLeftTabIndex::RecipeSearch;
    EXPECT_FALSE(matchesCategoryTabs(tabs, visibleBinding));
    tabs                  = CategoryTabs;
    tabs.front().category = tabs.back().category;
    EXPECT_FALSE(matchesCategoryTabs(tabs, visibleBinding));
    tabs                   = CategoryTabs;
    tabs.front().container = tabs.back().container;
    EXPECT_FALSE(matchesCategoryTabs(tabs, visibleBinding));
    tabs                 = CategoryTabs;
    tabs.front().tabName = tabs.back().tabName;
    EXPECT_FALSE(matchesCategoryTabs(tabs, visibleBinding));
}
