#include <cstddef>
#include <optional>
#include <string>
#include <utility>
#include <vector>

#include "gtest/gtest.h"

#include "ll/content/core/creative/CatalogLayout.h"

using ll::content::core::CatalogLayout;
using ll::content::core::CatalogListing;
using ll::content::core::CopyId;
using ll::content::core::GivenUp;
using ll::content::core::GiveUpReason;
using ll::content::core::GroupAnchor;
using ll::content::core::GroupId;
using ll::content::core::ItemId;
using ll::content::core::ListedStack;
using ll::content::core::NextTo;
using ll::content::core::StackId;
using ll::content::core::StackPlacer;
using Stacks  = std::vector<StackId>;
using Groups  = std::vector<GroupId>;
using Reasons = std::vector<std::pair<size_t, GiveUpReason>>;

class CatalogLayoutTest : public testing::Test {
protected:
    static constexpr size_t ItemsCategory = 3;

    ItemId item(std::string group = {}) { return layout.addItem(ItemsCategory, std::move(group)); }

    ListedStack plain(ItemId item) { return {layout.plainOf(item), mCopies++}; }

    ListedStack variant(ItemId item) { return {layout.addStack(item), mCopies++}; }

    GroupId group(std::string name) { return layout.addGroup(ItemsCategory, std::move(name)); }

    [[nodiscard]] Stacks stacksIn(GroupId group) const {
        Stacks stacks;
        for (auto const& stack : layout.stacksIn(group)) {
            stacks.push_back(stack.id);
        }
        return stacks;
    }

    [[nodiscard]] Groups groupOrder() const {
        auto const groups = layout.groupsIn(ItemsCategory);
        return {groups.begin(), groups.end()};
    }

    Reasons place(std::vector<CatalogListing> const& listings) {
        StackPlacer placer{layout, listings};
        placer.addHomeGroups();
        Reasons reasons;
        for (auto const& [listing, reason] : placer.placeAll()) {
            reasons.emplace_back(listing, reason);
        }
        return reasons;
    }

    CatalogLayout layout;

private:
    CopyId mCopies{};
};

TEST_F(CatalogLayoutTest, AnItemPlacedAfterAnotherComesRightAfterItsLastStack) {
    auto const sword    = item();
    auto const gem      = item();
    auto const axe      = item();
    auto const swords   = group("minecraft:itemGroup.name.sword");
    auto const engraved = variant(sword);
    layout.push(swords, plain(sword));
    layout.push(swords, engraved);
    layout.push(swords, plain(axe));
    EXPECT_EQ(
        place({
            {plain(gem), NextTo{sword, true}}
    }),
        Reasons{}
    );
    EXPECT_EQ(stacksIn(swords), (Stacks{layout.plainOf(sword), engraved.id, layout.plainOf(gem), layout.plainOf(axe)}));
}

TEST_F(CatalogLayoutTest, StacksPlacedBeforeTheSameItemKeepTheirRegistrationOrder) {
    auto const flint  = item();
    auto const bow    = item();
    auto const bows   = group("minecraft:itemGroup.name.bow");
    auto const first  = variant(bow);
    auto const second = variant(bow);
    layout.push(bows, plain(flint));
    layout.push(bows, plain(bow));
    EXPECT_EQ(
        place({
            {first,  NextTo{bow, false}},
            {second, NextTo{bow, false}}
    }),
        Reasons{}
    );
    EXPECT_EQ(stacksIn(bows), (Stacks{layout.plainOf(flint), first.id, second.id, layout.plainOf(bow)}));
}

TEST_F(CatalogLayoutTest, AnItemPlacedAfterAPlacedItemFollowsItWhateverTheirRegistrationOrder) {
    auto const sword  = item();
    auto const topaz  = item();
    auto const dust   = item();
    auto const amber  = item();
    auto const swords = group("minecraft:itemGroup.name.sword");
    layout.push(swords, plain(sword));
    EXPECT_EQ(
        place({
            {plain(topaz), NextTo{sword, true}},
            {plain(dust),  NextTo{amber, true}},
            {plain(amber), NextTo{sword, true}}
    }),
        Reasons{}
    );
    EXPECT_EQ(
        stacksIn(swords),
        (Stacks{layout.plainOf(sword), layout.plainOf(topaz), layout.plainOf(amber), layout.plainOf(dust)})
    );
}

TEST_F(CatalogLayoutTest, AnItemPlacedNextToAnItemNoGroupListsKeepsItsOwnPlace) {
    auto const missing = item();
    auto const gem     = item("my_mod:itemGroup.name.gems");
    EXPECT_EQ(
        place({
            {plain(gem), NextTo{missing, true}}
    }),
        (Reasons{{0, GiveUpReason::Unlisted}})
    );
    auto const gems = layout.findGroup(ItemsCategory, "my_mod:itemGroup.name.gems");
    ASSERT_TRUE(gems.has_value());
    EXPECT_EQ(stacksIn(*gems), Stacks{layout.plainOf(gem)});
}

TEST_F(CatalogLayoutTest, ItemsPlacedNextToEachOtherInACircleKeepTheirOwnPlaces) {
    auto const garnet = item("my_mod:itemGroup.name.loose");
    auto const jasper = item("my_mod:itemGroup.name.loose");
    EXPECT_EQ(
        place({
            {plain(garnet), NextTo{jasper, true}},
            {plain(jasper), NextTo{garnet, true}}
    }),
        (Reasons{{0, GiveUpReason::Dependent}, {1, GiveUpReason::Dependent}})
    );
    auto const loose = layout.findGroup(ItemsCategory, "my_mod:itemGroup.name.loose");
    ASSERT_TRUE(loose.has_value());
    EXPECT_EQ(stacksIn(*loose), (Stacks{layout.plainOf(garnet), layout.plainOf(jasper)}));
}

TEST_F(CatalogLayoutTest, AGroupsStackMovesAStackListedElsewhere) {
    auto const emerald  = item();
    auto const minerals = group("minecraft:itemGroup.name.minerals");
    auto const gems     = group("my_mod:itemGroup.name.gems");
    layout.push(minerals, plain(emerald));
    EXPECT_EQ(
        place({
            {plain(emerald), gems}
    }),
        Reasons{}
    );
    EXPECT_EQ(stacksIn(minerals), Stacks{});
    EXPECT_EQ(stacksIn(gems), Stacks{layout.plainOf(emerald)});
}

TEST_F(CatalogLayoutTest, OfTwoPlacementsOfOneStackTheLaterOneDecides) {
    auto const iron  = item();
    auto const axe   = item();
    auto const stick = item();
    auto const tools = group("minecraft:itemGroup.name.tools");
    layout.push(tools, plain(iron));
    layout.push(tools, plain(axe));
    EXPECT_EQ(
        place({
            {plain(stick), NextTo{iron, true}},
            {plain(stick), NextTo{axe, false}}
    }),
        Reasons{}
    );
    EXPECT_EQ(stacksIn(tools), (Stacks{layout.plainOf(iron), layout.plainOf(stick), layout.plainOf(axe)}));
}

TEST_F(CatalogLayoutTest, WhenTheLaterPlacementOfAStackCanNotBePlacedTheEarlierOneDecides) {
    auto const iron    = item();
    auto const axe     = item();
    auto const missing = item();
    auto const stick   = item();
    auto const tools   = group("minecraft:itemGroup.name.tools");
    layout.push(tools, plain(iron));
    layout.push(tools, plain(axe));
    EXPECT_EQ(
        place({
            {plain(stick), NextTo{axe, true}    },
            {plain(stick), NextTo{missing, true}}
    }),
        (Reasons{{1, GiveUpReason::Unlisted}})
    );
    EXPECT_EQ(stacksIn(tools), (Stacks{layout.plainOf(iron), layout.plainOf(axe), layout.plainOf(stick)}));
}

TEST_F(CatalogLayoutTest, ALongChainOfItemsPlacedAfterEachOtherEndsUpInChainOrder) {
    constexpr size_t Length = 3000;
    auto const       head   = item();
    auto const       chain  = group("my_mod:itemGroup.name.chain");
    layout.push(chain, plain(head));
    std::vector<ItemId> links{head};
    for (size_t at = 0; at < Length; ++at) {
        links.push_back(item());
    }
    std::vector<CatalogListing> listings;
    for (auto at = Length; at > 0; --at) {
        listings.push_back({
            plain(links[at]),
            NextTo{links[at - 1], true}
        });
    }
    EXPECT_EQ(place(listings), Reasons{});
    Stacks expected;
    for (auto const link : links) {
        expected.push_back(layout.plainOf(link));
    }
    EXPECT_EQ(stacksIn(chain), expected);
}

TEST_F(CatalogLayoutTest, AGroupPlacedBeforeAnotherGroupComesRightBeforeIt) {
    auto const anvil  = group("minecraft:itemGroup.name.anvil");
    auto const books  = group("minecraft:itemGroup.name.books");
    auto const gems   = group("my_mod:itemGroup.name.gems");
    auto const anchor = GroupAnchor{gems, "minecraft:itemGroup.name.books", false};
    EXPECT_TRUE(orderGroups(layout, {&anchor, 1}).empty());
    EXPECT_EQ(groupOrder(), (Groups{anvil, gems, books}));
}

TEST_F(CatalogLayoutTest, GroupsPlacedBeforeTheSameGroupKeepTheirRegistrationOrderAndBringTheirFollowers) {
    auto const        anvil    = group("minecraft:itemGroup.name.anvil");
    auto const        books    = group("minecraft:itemGroup.name.books");
    auto const        gems     = group("my_mod:itemGroup.name.gems");
    auto const        ores     = group("my_mod:itemGroup.name.ores");
    auto const        crystals = group("my_mod:itemGroup.name.crystals");
    GroupAnchor const anchors[]{
        {gems,     "minecraft:itemGroup.name.books", false},
        {ores,     "minecraft:itemGroup.name.books", false},
        {crystals, "my_mod:itemGroup.name.gems",     true },
    };
    EXPECT_TRUE(orderGroups(layout, anchors).empty());
    EXPECT_EQ(groupOrder(), (Groups{anvil, gems, crystals, ores, books}));
}

TEST_F(CatalogLayoutTest, GroupsPlacedNextToEachOtherInACircleKeepTheirPlacesAndTheirFollowersFollowThem) {
    auto const        anvil = group("minecraft:itemGroup.name.anvil");
    auto const        cycle = group("my_mod:itemGroup.name.cycle");
    auto const        other = group("my_mod:itemGroup.name.other");
    auto const        tail  = group("my_mod:itemGroup.name.tail");
    auto const        late  = group("my_mod:itemGroup.name.late");
    GroupAnchor const anchors[]{
        {cycle, "my_mod:itemGroup.name.other", true },
        {other, "my_mod:itemGroup.name.cycle", false},
        {late,  "my_mod:itemGroup.name.cycle", true },
    };
    EXPECT_TRUE(orderGroups(layout, anchors).empty());
    EXPECT_EQ(groupOrder(), (Groups{anvil, cycle, late, other, tail}));
}

TEST_F(CatalogLayoutTest, AGroupPlacedNextToAGroupItsCategoryDoesNotHaveStaysAndIsNamed) {
    auto const anvil  = group("minecraft:itemGroup.name.anvil");
    auto const gems   = group("my_mod:itemGroup.name.gems");
    auto const anchor = GroupAnchor{gems, "minecraft:itemGroup.name.nothing", false};
    EXPECT_EQ(orderGroups(layout, {&anchor, 1}), std::vector<size_t>{0});
    EXPECT_EQ(groupOrder(), (Groups{anvil, gems}));
}

TEST(CatalogLayoutModCategoryTest, AModCategoryKeepsItsGroupsApartAndOrdersThemAmongThemselves) {
    constexpr size_t  ModCategory = ll::content::core::CatalogCategoryCount;
    CatalogLayout     layout{ModCategory + 1};
    auto const        anvil    = layout.addGroup(3, "minecraft:itemGroup.name.anvil");
    auto const        gems     = layout.addGroup(ModCategory, "my_mod:itemGroup.name.gems");
    auto const        relics   = layout.addGroup(ModCategory, "my_mod:itemGroup.name.relics");
    auto const        crystals = layout.addGroup(ModCategory, "my_mod:itemGroup.name.crystals");
    GroupAnchor const anchors[]{
        {crystals, "my_mod:itemGroup.name.gems",     true},
        {relics,   "minecraft:itemGroup.name.anvil", true},
    };
    EXPECT_EQ(orderGroups(layout, anchors), std::vector<size_t>{1});
    auto const order = layout.groupsIn(ModCategory);
    EXPECT_EQ((Groups{order.begin(), order.end()}), (Groups{gems, crystals, relics}));
    EXPECT_EQ(layout.findGroup(3, "itemGroup.name.anvil"), anvil);
    EXPECT_EQ(layout.findGroup(ModCategory, "itemGroup.name.anvil"), std::nullopt);
}

TEST(CatalogLayoutModCategoryTest, AnItemOfAModCategoryGoesInItsOwnGroupThere) {
    constexpr size_t ModCategory = ll::content::core::CatalogCategoryCount;
    CatalogLayout    layout{ModCategory + 1};
    auto const       gem   = layout.addItem(ModCategory, "my_mod:itemGroup.name.gems");
    auto const       other = layout.addItem(ModCategory, {});
    layout.listInOwnPlace({layout.plainOf(gem), 0});
    layout.listInOwnPlace({layout.plainOf(other), 1});
    auto const gems = layout.findGroup(ModCategory, "my_mod:itemGroup.name.gems");
    ASSERT_TRUE(gems.has_value());
    EXPECT_EQ(layout.categoryOf(*gems), ModCategory);
    EXPECT_EQ(layout.groupsIn(ModCategory).size(), size_t{2});
    EXPECT_TRUE(layout.groupsIn(3).empty());
}
