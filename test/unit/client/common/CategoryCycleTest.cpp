#include <cstddef>
#include <variant>
#include <vector>

#include "gtest/gtest.h"

#include "ll/content/core/creative/CategoryCycle.h"

using ll::content::core::CycleStop;
using ll::content::core::FixedStop;
using ll::content::core::nextCycleStop;
using Ring = std::vector<CycleStop>;

static Ring ringFrom(CycleStop from, int step, int positions, bool pocket) {
    Ring ring;
    auto at = from;
    do {
        at = nextCycleStop(at, step, positions, pocket);
        ring.push_back(at);
    } while (at != from && ring.size() <= static_cast<size_t>(positions) + 2);
    return ring;
}

TEST(CategoryCycleTest, CyclingFromSearchGoesThroughEveryCategoryOfTheStripAndBack) {
    EXPECT_EQ(ringFrom(FixedStop::Search, 1, 6, false), (Ring{0, 1, 2, 3, 4, 5, FixedStop::Search}));
    EXPECT_EQ(ringFrom(FixedStop::Search, -1, 6, false), (Ring{5, 4, 3, 2, 1, 0, FixedStop::Search}));
}

TEST(CategoryCycleTest, CyclingPastTheEndsOfTheStripReachesSearch) {
    EXPECT_EQ(nextCycleStop(5, 1, 6, false), CycleStop{FixedStop::Search});
    EXPECT_EQ(nextCycleStop(0, -1, 6, false), CycleStop{FixedStop::Search});
    EXPECT_EQ(nextCycleStop(2, 1, 6, false), CycleStop{3});
}

TEST(CategoryCycleTest, ThePocketRingHasTheSurvivalInventoryBetweenTheLastCategoryAndSearch) {
    EXPECT_EQ(
        ringFrom(FixedStop::Survival, 1, 6, true),
        (Ring{FixedStop::Search, 0, 1, 2, 3, 4, 5, FixedStop::Survival})
    );
    EXPECT_EQ(
        ringFrom(FixedStop::Survival, -1, 6, true),
        (Ring{5, 4, 3, 2, 1, 0, FixedStop::Search, FixedStop::Survival})
    );
}
