#include <algorithm>
#include <cstddef>
#include <vector>

#include "gtest/gtest.h"

#include "ll/content/core/creative/CategoryOrder.h"

using ll::content::core::CategoryNeighbors;
using ll::content::core::orderCategories;
using ll::content::core::OrderConflict;
using Order     = std::vector<std::size_t>;
using Conflicts = std::vector<OrderConflict>;

static Order orderOf(std::vector<CategoryNeighbors> const& categories) {
    return orderCategories(categories, categories.size()).order;
}

TEST(CategoryOrderTest, ACategoryPlacedBeforeAnEarlierCategoryMovesAloneSoTheCategoriesItPassesKeepTheirOrder) {
    EXPECT_EQ(orderOf({{}, {}, {.before = {0}}}), (Order{2, 0, 1}));
}

TEST(CategoryOrderTest, ACategoryPlacedAfterALaterCategoryMovesAloneSoTheCategoriesItPassesKeepTheirOrder) {
    EXPECT_EQ(orderOf({{.after = {2}}, {}, {}}), (Order{1, 2, 0}));
}

TEST(CategoryOrderTest, ACategoryThatRegistrationOrderAlreadyPutsAfterTheCategoryItNamesStaysInPlace) {
    EXPECT_EQ(orderOf({{}, {}, {.after = {0}}, {}}), (Order{0, 1, 2, 3}));
}

TEST(CategoryOrderTest, ACategoryPlacedBeforeACategoryThatMovesGoesBeforeItThere) {
    EXPECT_EQ(orderOf({{}, {}, {.before = {1}}, {.before = {2}}}), (Order{0, 3, 2, 1}));
}

TEST(CategoryOrderTest, CategoriesOrderedAgainstEachOtherInACircleKeepRegistrationOrderAndEachOrderIsAConflict) {
    auto const ordered = orderCategories(std::vector<CategoryNeighbors>{{.before = {1}}, {.before = {0}}, {}}, 3);
    EXPECT_EQ(ordered.order, (Order{0, 1, 2}));
    EXPECT_EQ(
        ordered.conflicts,
        (Conflicts{
            {0, 1},
            {1, 0}
    })
    );
}

TEST(CategoryOrderTest, ACircleThroughAfterAndBeforeIsAConflictOfBothWhileOrdersOutsideItStillApply) {
    auto const ordered =
        orderCategories(std::vector<CategoryNeighbors>{{.after = {1}}, {.after = {0}}, {.before = {0}}}, 3);
    EXPECT_EQ(ordered.order, (Order{2, 0, 1}));
    EXPECT_EQ(
        ordered.conflicts,
        (Conflicts{
            {0, 1},
            {1, 0}
    })
    );
}

TEST(CategoryOrderTest, ACategoryOrderedAgainstItselfOrAPositionNoCategoryHasStaysInPlace) {
    auto const ordered = orderCategories(std::vector<CategoryNeighbors>{{}, {.before = {7}}, {.after = {2}}}, 3);
    EXPECT_EQ(ordered.order, (Order{0, 1, 2}));
    EXPECT_TRUE(ordered.conflicts.empty());
}

TEST(CategoryOrderTest, OnlyTheFirstCategoriesTheGameHasRoomForInRegistrationOrderAreOrderedAndLaterOnesChangeNothing) {
    constexpr std::size_t          Room = 3;
    std::vector<CategoryNeighbors> categories(Room + 1);
    categories[Room].before = {0};
    categories[0].after     = {Room};
    categories[2].before    = {1};
    auto const ordered      = orderCategories(categories, Room);
    EXPECT_EQ(ordered.order, (Order{0, 2, 1}));
    EXPECT_TRUE(ordered.conflicts.empty());
}

TEST(CategoryOrderTest, EveryCategoryIsOrderedWhileTheGameHasRoomForAll) {
    std::vector<CategoryNeighbors> categories(300);
    categories.back().before = {0};
    auto const ordered       = orderCategories(categories, categories.size());
    EXPECT_EQ(ordered.order.size(), categories.size());
    EXPECT_EQ(ordered.order.front(), categories.size() - 1);
}
