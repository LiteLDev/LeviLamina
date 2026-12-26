#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <variant>
#include <vector>

#include "ll/api/base/Containers.h"

#include "mc/deps/shared_types/item/CreativeItemCategory.h"

namespace ll::content::core {

[[nodiscard]] constexpr std::string_view engineGroupName(std::string_view name) noexcept {
    constexpr std::string_view VanillaNamespace = "minecraft:";
    auto const                 at               = name.find(VanillaNamespace);
    return at == std::string_view::npos ? name : name.substr(at + VanillaNamespace.size());
}

inline constexpr size_t CatalogCategoryCount = std::to_underlying(::SharedTypes::CreativeItemCategory::Items)
                                             - std::to_underlying(::SharedTypes::CreativeItemCategory::Construction)
                                             + 1;

using StackId = uint32_t;
using ItemId  = uint32_t;
using GroupId = uint32_t;
using CopyId  = uint32_t;

struct ListedStack {
    StackId id;
    CopyId  copy;
};

using GroupNames = std::vector<SmallDenseSet<std::string>>;

class CatalogLayout {
public:
    explicit CatalogLayout(size_t categories = CatalogCategoryCount) : mOrder(categories), mNamed(categories) {}

    [[nodiscard]] size_t countCategories() const noexcept { return mOrder.size(); }

    [[nodiscard]] ItemId addItem(std::optional<size_t> home, std::string group);

    [[nodiscard]] StackId addStack(ItemId item);

    [[nodiscard]] size_t countStacks() const noexcept { return mStackItems.size(); }

    [[nodiscard]] size_t countItems() const noexcept { return mItems.size(); }

    [[nodiscard]] ItemId itemOf(StackId stack) const { return mStackItems[stack]; }

    [[nodiscard]] StackId plainOf(ItemId item) const { return mItems[item].plain; }

    [[nodiscard]] std::optional<size_t> homeOf(ItemId item) const { return mItems[item].home; }

    [[nodiscard]] std::string const& ownGroupOf(ItemId item) const { return mItems[item].group; }

    [[nodiscard]] std::span<StackId const> stacksOfItem(ItemId item) const { return mItems[item].stacks; }

    GroupId addGroup(size_t category, std::optional<std::string> name);

    GroupId groupFor(size_t category, std::string const& name);

    [[nodiscard]] std::optional<GroupId> findGroup(size_t category, std::string_view gameName) const;

    [[nodiscard]] std::span<GroupId const> groupsIn(size_t category) const { return mOrder[category]; }

    [[nodiscard]] size_t categoryOf(GroupId group) const { return mGroups[group].category; }

    [[nodiscard]] size_t positionOf(GroupId group) const { return mPositions[group]; }

    [[nodiscard]] std::optional<std::string> const& nameOf(GroupId group) const { return mGroups[group].name; }

    [[nodiscard]] std::span<ListedStack const> stacksIn(GroupId group) const { return mGroups[group].stacks; }

    [[nodiscard]] GroupNames namedGroups() const;

    void reorder(size_t category, std::vector<GroupId> order);

    void dropEmptyGroups(GroupNames const& kept);

    [[nodiscard]] bool lists(StackId stack) const { return !mListedIn[stack].empty(); }

    [[nodiscard]] bool listsItem(ItemId item) const { return mItems[item].listings != 0; }

    [[nodiscard]] std::optional<GroupId> firstGroupWith(StackId stack) const;

    [[nodiscard]] bool precedes(GroupId group, GroupId other) const;

    void push(GroupId group, ListedStack stack);

    void insert(GroupId group, size_t position, ListedStack stack);

    void removeListings(StackId stack);

    void listInOwnPlace(ListedStack stack);

    void keepOwnPlace(ListedStack stack);

private:
    struct ItemEntry {
        std::optional<size_t> home;
        std::string           group;
        StackId               plain{};
        std::vector<StackId>  stacks;
        size_t                listings{};
    };

    struct GroupEntry {
        size_t                     category;
        std::optional<std::string> name;
        std::string                gameName;
        std::vector<ListedStack>   stacks;
    };

    std::vector<ItemEntry>                           mItems;
    std::vector<ItemId>                              mStackItems;
    std::vector<std::vector<GroupId>>                mListedIn;
    std::vector<GroupEntry>                          mGroups;
    std::vector<size_t>                              mPositions;
    std::vector<std::vector<GroupId>>                mOrder;
    std::vector<SmallDenseMap<std::string, GroupId>> mNamed;
};

[[nodiscard]] std::vector<bool> cyclesOf(std::span<std::optional<size_t> const> parents);

struct GroupAnchor {
    GroupId     group;
    std::string target;
    bool        after;
};

[[nodiscard]] std::vector<size_t> orderGroups(CatalogLayout& layout, std::span<GroupAnchor const> anchors);

struct NextTo {
    ItemId item;
    bool   after;
};

struct CatalogListing {
    ListedStack                   stack;
    std::variant<NextTo, GroupId> target;
};

enum class GiveUpReason : uint8_t { Unlisted, Dependent };

struct GivenUp {
    size_t       listing;
    GiveUpReason reason;
};

class StackPlacer {
public:
    StackPlacer(CatalogLayout& layout, std::span<CatalogListing const> listings);

    void addHomeGroups();

    [[nodiscard]] std::vector<GivenUp> placeAll();

private:
    enum class State : uint8_t { Superseded, Open, Placed, GivenUp };

    [[nodiscard]] StackId stackAt(size_t at) const { return mListings[at].stack.id; }

    [[nodiscard]] NextTo const* nextToAt(size_t at) const { return std::get_if<NextTo>(&mListings[at].target); }

    [[nodiscard]] bool isInRun(ItemId anchor, StackId stack) const;

    template <class Visit>
    void forEachBlocker(size_t at, Visit const& visit) const;

    [[nodiscard]] bool isBlocked(size_t at) const;

    [[nodiscard]] std::optional<size_t> rootOf(NextTo const& anchor, StackId stack) const;

    bool placeNextTo(size_t at, NextTo const& anchor);

    bool place(size_t at);

    void touch(size_t at, std::optional<size_t> passAt);

    void settle();

    [[nodiscard]] bool refills(size_t at) const;

    void giveUp(size_t at, GiveUpReason reason, std::vector<GivenUp>& givenUp);

    [[nodiscard]] std::vector<bool> cyclicAmong(std::span<size_t const> open) const;

    CatalogLayout&                     mLayout;
    std::span<CatalogListing const>    mListings;
    std::vector<State>                 mStates;
    std::vector<std::optional<size_t>> mPrevious;
    std::vector<std::optional<size_t>> mParents;
    std::vector<bool>                  mListed;
    std::vector<std::vector<size_t>>   mByStack;
    std::vector<std::vector<size_t>>   mByItem;
    std::vector<std::vector<size_t>>   mByAnchor;
    std::vector<std::optional<size_t>> mPlacedBy;
    std::vector<bool>                  mDirty;
    std::vector<bool>                  mDirtyNext;
};

} // namespace ll::content::core
