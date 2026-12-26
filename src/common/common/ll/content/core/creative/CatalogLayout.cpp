#include "ll/content/core/creative/CatalogLayout.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <iterator>
#include <limits>
#include <optional>
#include <span>
#include <string>
#include <utility>
#include <variant>
#include <vector>

namespace ll::content::core {

ItemId CatalogLayout::addItem(std::optional<size_t> home, std::string group) {
    auto const item = static_cast<ItemId>(mItems.size());
    mItems.push_back({.home = home, .group = std::move(group)});
    mItems[item].plain = addStack(item);
    return item;
}

StackId CatalogLayout::addStack(ItemId item) {
    auto const stack = static_cast<StackId>(mStackItems.size());
    mStackItems.push_back(item);
    mListedIn.emplace_back();
    mItems[item].stacks.push_back(stack);
    return stack;
}

GroupId CatalogLayout::addGroup(size_t category, std::optional<std::string> name) {
    auto const group    = static_cast<GroupId>(mGroups.size());
    auto       gameName = name ? std::string{engineGroupName(*name)} : std::string{};
    if (name) {
        mNamed[category].try_emplace(gameName, group);
    }
    mGroups.push_back({category, std::move(name), std::move(gameName), {}});
    mPositions.push_back(mOrder[category].size());
    mOrder[category].push_back(group);
    return group;
}

GroupId CatalogLayout::groupFor(size_t category, std::string const& name) {
    if (name.empty()) {
        auto const& order = mOrder[category];
        return order.empty() || mGroups[order.back()].name ? addGroup(category, std::nullopt) : order.back();
    }
    if (auto const group = findGroup(category, engineGroupName(name))) {
        return *group;
    }
    return addGroup(category, name);
}

std::optional<GroupId> CatalogLayout::findGroup(size_t category, std::string_view gameName) const {
    auto const& named = mNamed[category];
    auto const  found = named.find(gameName);
    return found == named.end() ? std::nullopt : std::optional{found->second};
}

GroupNames CatalogLayout::namedGroups() const {
    GroupNames names(countCategories());
    for (size_t category = 0; category < countCategories(); ++category) {
        for (auto const& entry : mNamed[category]) {
            names[category].insert(entry.first);
        }
    }
    return names;
}

void CatalogLayout::reorder(size_t category, std::vector<GroupId> order) {
    auto& named = mNamed[category];
    named.clear();
    for (size_t position = 0; position < order.size(); ++position) {
        auto const  group = order[position];
        auto const& entry = mGroups[group];
        mPositions[group] = position;
        if (entry.name) {
            named.try_emplace(entry.gameName, group);
        }
    }
    mOrder[category] = std::move(order);
}

void CatalogLayout::dropEmptyGroups(GroupNames const& kept) {
    for (size_t category = 0; category < countCategories(); ++category) {
        auto order = mOrder[category];
        std::erase_if(order, [&](GroupId group) {
            auto const& entry = mGroups[group];
            return entry.stacks.empty() && !(entry.name && kept[category].contains(entry.gameName));
        });
        reorder(category, std::move(order));
    }
}

std::optional<GroupId> CatalogLayout::firstGroupWith(StackId stack) const {
    std::optional<GroupId> first;
    for (auto const group : mListedIn[stack]) {
        if (!first || precedes(group, *first)) {
            first = group;
        }
    }
    return first;
}

bool CatalogLayout::precedes(GroupId group, GroupId other) const {
    auto const category      = mGroups[group].category;
    auto const otherCategory = mGroups[other].category;
    return category != otherCategory ? category < otherCategory : mPositions[group] < mPositions[other];
}

void CatalogLayout::push(GroupId group, ListedStack stack) { insert(group, mGroups[group].stacks.size(), stack); }

void CatalogLayout::insert(GroupId group, size_t position, ListedStack stack) {
    auto& stacks = mGroups[group].stacks;
    stacks.insert(stacks.begin() + static_cast<std::ptrdiff_t>(position), stack);
    mListedIn[stack.id].push_back(group);
    ++mItems[mStackItems[stack.id]].listings;
}

void CatalogLayout::removeListings(StackId stack) {
    auto groups = std::exchange(mListedIn[stack], {});
    std::ranges::sort(groups);
    auto const repeated = std::ranges::unique(groups);
    groups.erase(repeated.begin(), repeated.end());
    auto& listings = mItems[mStackItems[stack]].listings;
    for (auto const group : groups) {
        listings -= std::erase_if(mGroups[group].stacks, [&](ListedStack const& listed) { return listed.id == stack; });
    }
}

void CatalogLayout::listInOwnPlace(ListedStack stack) {
    auto const& item = mItems[mStackItems[stack.id]];
    if (item.home) {
        push(groupFor(*item.home, item.group), stack);
    }
}

void CatalogLayout::keepOwnPlace(ListedStack stack) {
    if (!lists(stack.id)) {
        listInOwnPlace(stack);
    }
}

std::vector<bool> cyclesOf(std::span<std::optional<size_t> const> parents) {
    std::vector<bool>         onCycle(parents.size());
    std::vector<std::uint8_t> visits(parents.size());
    std::vector<size_t>       walk;
    for (size_t start = 0; start < parents.size(); ++start) {
        walk.clear();
        auto at = start;
        while (visits[at] == 0 && parents[at]) {
            visits[at] = 1;
            walk.push_back(at);
            at = *parents[at];
        }
        if (visits[at] == 1) {
            for (auto member = std::ranges::find(walk, at); member != walk.end(); ++member) {
                onCycle[*member] = true;
            }
        }
        for (auto const visited : walk) {
            visits[visited] = 2;
        }
    }
    return onCycle;
}

std::vector<size_t> orderGroups(CatalogLayout& layout, std::span<GroupAnchor const> anchors) {
    std::vector<size_t> missing;
    for (size_t category = 0; category < layout.countCategories(); ++category) {
        auto const                         groups = layout.groupsIn(category);
        std::vector<std::optional<size_t>> parents(groups.size());
        std::vector<bool>                  afterParent(groups.size());
        std::vector<size_t>                followers;
        for (size_t at = 0; at < anchors.size(); ++at) {
            auto const& anchor = anchors[at];
            if (layout.categoryOf(anchor.group) != category) {
                continue;
            }
            auto const target = layout.findGroup(category, engineGroupName(anchor.target));
            if (!target) {
                missing.push_back(at);
                continue;
            }
            auto const position   = layout.positionOf(anchor.group);
            parents[position]     = layout.positionOf(*target);
            afterParent[position] = anchor.after;
            followers.push_back(position);
        }
        if (followers.empty()) {
            continue;
        }
        auto const                       onCycle = cyclesOf(parents);
        std::vector<std::vector<size_t>> before(groups.size());
        std::vector<std::vector<size_t>> after(groups.size());
        for (auto const position : followers) {
            if (!onCycle[position]) {
                (afterParent[position] ? after : before)[*parents[position]].push_back(position);
            }
        }
        std::vector<GroupId> order;
        order.reserve(groups.size());
        std::vector<std::pair<size_t, bool>> pending;
        for (size_t root = 0; root < groups.size(); ++root) {
            if (parents[root] && !onCycle[root]) {
                continue;
            }
            pending.emplace_back(root, false);
            while (!pending.empty()) {
                auto const [at, reached] = pending.back();
                pending.pop_back();
                if (reached) {
                    order.push_back(groups[at]);
                    continue;
                }
                for (auto child = after[at].rbegin(); child != after[at].rend(); ++child) {
                    pending.emplace_back(*child, false);
                }
                pending.emplace_back(at, true);
                for (auto child = before[at].rbegin(); child != before[at].rend(); ++child) {
                    pending.emplace_back(*child, false);
                }
            }
        }
        layout.reorder(category, std::move(order));
    }
    return missing;
}

StackPlacer::StackPlacer(CatalogLayout& layout, std::span<CatalogListing const> listings)
: mLayout(layout),
  mListings(listings),
  mStates(listings.size(), State::Open),
  mPrevious(listings.size()),
  mParents(listings.size()),
  mListed(listings.size()),
  mByStack(layout.countStacks()),
  mByItem(layout.countItems()),
  mByAnchor(layout.countItems()),
  mPlacedBy(layout.countStacks()),
  mDirty(listings.size(), true),
  mDirtyNext(listings.size()) {
    for (size_t at = 0; at < listings.size(); ++at) {
        auto const stack = stackAt(at);
        auto&      same  = mByStack[stack];
        if (!same.empty()) {
            mPrevious[at]        = same.back();
            mStates[same.back()] = State::Superseded;
        }
        same.push_back(at);
        mByItem[layout.itemOf(stack)].push_back(at);
        if (auto const* nextTo = nextToAt(at)) {
            mByAnchor[nextTo->item].push_back(at);
        }
        mListed[at] = layout.lists(stack);
    }
}

void StackPlacer::addHomeGroups() {
    for (size_t at = 0; at < mListings.size(); ++at) {
        auto const  item = mLayout.itemOf(stackAt(at));
        auto const  home = mLayout.homeOf(item);
        auto const& name = mLayout.ownGroupOf(item);
        if (home && !mListed[at] && !name.empty()) {
            mLayout.groupFor(*home, name);
        }
    }
}

bool StackPlacer::isInRun(ItemId anchor, StackId stack) const {
    if (mLayout.itemOf(stack) != anchor) {
        return false;
    }
    if (stack == mLayout.plainOf(anchor)) {
        return true;
    }
    auto const placer = mPlacedBy[stack];
    return !placer || nextToAt(*placer) == nullptr;
}

template <class Visit>
void StackPlacer::forEachBlocker(size_t at, Visit const& visit) const {
    auto const* anchor = nextToAt(at);
    if (anchor == nullptr) {
        return;
    }
    auto const& related     = mByItem[anchor->item];
    auto const  own         = mLayout.plainOf(anchor->item);
    auto const  isOpenOther = [&](size_t other) { return other != at && mStates[other] == State::Open; };
    auto const  adds        = [&](size_t other) {
        return isOpenOther(other) && (nextToAt(other) == nullptr || stackAt(other) == own);
    };
    auto const removes = [&](size_t other) {
        return isOpenOther(other) && nextToAt(other) != nullptr && stackAt(other) != own && mListed[other];
    };
    auto removed = false;
    for (auto const other : related) {
        if (adds(other)) {
            visit(other);
        }
        removed = removed || removes(other);
    }
    if (!removed) {
        return;
    }
    auto const remains = std::ranges::any_of(mLayout.stacksOfItem(anchor->item), [&](StackId stack) {
        return stack != stackAt(at) && mLayout.lists(stack) && isInRun(anchor->item, stack)
            && std::ranges::none_of(mByStack[stack], removes);
    });
    if (remains) {
        return;
    }
    for (auto const other : related) {
        if (removes(other)) {
            visit(other);
        }
    }
}

bool StackPlacer::isBlocked(size_t at) const {
    auto blocked = false;
    forEachBlocker(at, [&](size_t) { blocked = true; });
    return blocked;
}

std::optional<size_t> StackPlacer::rootOf(NextTo const& anchor, StackId stack) const {
    for (auto placing = mPlacedBy[stack]; placing; placing = mParents[*placing]) {
        auto const* theirs = nextToAt(*placing);
        if (theirs == nullptr) {
            return std::nullopt;
        }
        if (theirs->item == anchor.item) {
            return theirs->after == anchor.after ? placing : std::nullopt;
        }
    }
    return std::nullopt;
}

bool StackPlacer::placeNextTo(size_t at, NextTo const& anchor) {
    auto const stack = stackAt(at);
    auto const own   = mLayout.plainOf(anchor.item);
    auto const inRun = [&](StackId member) { return member != stack && isInRun(anchor.item, member); };
    auto       group = mLayout.firstGroupWith(own);
    if (!group) {
        for (auto const member : mLayout.stacksOfItem(anchor.item)) {
            if (!inRun(member)) {
                continue;
            }
            if (auto const first = mLayout.firstGroupWith(member);
                first && (!group || mLayout.precedes(*first, *group))) {
                group = first;
            }
        }
    }
    if (!group) {
        return false;
    }
    mLayout.removeListings(stack);
    auto const members = mLayout.stacksIn(*group);
    auto const inRunAt = [&](ListedStack const& member) { return inRun(member.id); };
    size_t     position{};
    if (anchor.after) {
        position = static_cast<size_t>(
            std::ranges::find_if(members.rbegin(), members.rend(), inRunAt).base() - members.begin()
        );
        for (; position < members.size(); ++position) {
            auto const root = rootOf(anchor, members[position].id);
            if (!root || *root > at) {
                break;
            }
        }
    } else {
        position = static_cast<size_t>(std::ranges::find_if(members, inRunAt) - members.begin());
        for (; position > 0; --position) {
            auto const root = rootOf(anchor, members[position - 1].id);
            if (!root || *root < at) {
                break;
            }
        }
    }
    mLayout.insert(*group, position, mListings[at].stack);
    if (auto const placer = mPlacedBy[own]; placer && nextToAt(*placer) != nullptr) {
        mParents[at] = placer;
    }
    return true;
}

bool StackPlacer::place(size_t at) {
    if (auto const* anchor = nextToAt(at)) {
        return placeNextTo(at, *anchor);
    }
    mLayout.removeListings(stackAt(at));
    mLayout.push(std::get<GroupId>(mListings[at].target), mListings[at].stack);
    return true;
}

void StackPlacer::touch(size_t at, std::optional<size_t> passAt) {
    for (auto const other : mByAnchor[mLayout.itemOf(stackAt(at))]) {
        (passAt && other <= *passAt ? mDirtyNext : mDirty)[other] = true;
    }
}

void StackPlacer::settle() {
    for (auto moved = true; moved;) {
        moved = false;
        for (size_t at = 0; at < mListings.size(); ++at) {
            if (!mDirty[at]) {
                continue;
            }
            mDirty[at] = false;
            if (mStates[at] != State::Open || isBlocked(at) || !place(at)) {
                continue;
            }
            mStates[at]            = State::Placed;
            mPlacedBy[stackAt(at)] = at;
            touch(at, at);
            moved = true;
        }
        mDirty.swap(mDirtyNext);
    }
}

bool StackPlacer::refills(size_t at) const {
    if (auto const previous = mPrevious[at]) {
        return nextToAt(*previous) == nullptr;
    }
    return !mListed[at] && mLayout.homeOf(mLayout.itemOf(stackAt(at))).has_value();
}

void StackPlacer::giveUp(size_t at, GiveUpReason reason, std::vector<GivenUp>& givenUp) {
    mStates[at] = State::GivenUp;
    givenUp.push_back({at, reason});
    if (auto const previous = mPrevious[at]) {
        mStates[*previous] = State::Open;
        mDirty[*previous]  = true;
    } else {
        mLayout.keepOwnPlace(mListings[at].stack);
    }
    touch(at, std::nullopt);
}

std::vector<bool> StackPlacer::cyclicAmong(std::span<size_t const> open) const {
    constexpr auto                   Unvisited = std::numeric_limits<size_t>::max();
    auto const                       count     = mListings.size();
    std::vector<std::vector<size_t>> blockers(count);
    for (auto const at : open) {
        forEachBlocker(at, [&](size_t other) { blockers[at].push_back(other); });
    }
    std::vector<size_t>                    order(count, Unvisited);
    std::vector<size_t>                    low(count);
    std::vector<bool>                      stacked(count);
    std::vector<bool>                      cyclic(count);
    std::vector<size_t>                    component;
    std::vector<std::pair<size_t, size_t>> walk;
    size_t                                 visited{};
    auto const                             enter = [&](size_t at) {
        order[at] = low[at] = visited++;
        component.push_back(at);
        stacked[at] = true;
        walk.emplace_back(at, 0);
    };
    for (auto const root : open) {
        if (order[root] != Unvisited) {
            continue;
        }
        enter(root);
        while (!walk.empty()) {
            auto const [at, next] = walk.back();
            if (next < blockers[at].size()) {
                ++walk.back().second;
                auto const other = blockers[at][next];
                if (order[other] == Unvisited) {
                    enter(other);
                } else if (stacked[other]) {
                    low[at] = std::min(low[at], order[other]);
                }
                continue;
            }
            walk.pop_back();
            if (!walk.empty()) {
                low[walk.back().first] = std::min(low[walk.back().first], low[at]);
            }
            if (low[at] != order[at]) {
                continue;
            }
            auto const first = std::ranges::find(component, at);
            auto const size  = static_cast<size_t>(component.end() - first);
            for (auto member = first; member != component.end(); ++member) {
                stacked[*member] = false;
                cyclic[*member]  = size > 1;
            }
            component.erase(first, component.end());
        }
    }
    return cyclic;
}

std::vector<GivenUp> StackPlacer::placeAll() {
    std::vector<GivenUp> givenUp;
    for (settle();; settle()) {
        std::vector<size_t> open;
        for (size_t at = 0; at < mListings.size(); ++at) {
            if (mStates[at] == State::Open) {
                open.push_back(at);
            }
        }
        if (open.empty()) {
            return givenUp;
        }
        std::vector<bool>   blocked(mListings.size());
        std::vector<size_t> unplaceable;
        for (auto const at : open) {
            blocked[at] = isBlocked(at);
            if (!blocked[at]) {
                unplaceable.push_back(at);
            }
        }
        auto const firstRefiller = [&](size_t at) {
            std::optional<size_t> first;
            for (auto const other : mByItem[std::get<NextTo>(mListings[at].target).item]) {
                if (other != at && mStates[other] == State::Open && refills(other) && (!first || other < *first)) {
                    first = other;
                }
            }
            return first;
        };
        std::vector<size_t> hopeless;
        for (auto const at : unplaceable) {
            if (!firstRefiller(at)) {
                hopeless.push_back(at);
            }
        }
        if (!hopeless.empty()) {
            for (auto const at : hopeless) {
                giveUp(at, GiveUpReason::Unlisted, givenUp);
            }
            continue;
        }
        std::optional<size_t> helper;
        for (auto const at : unplaceable) {
            if (auto const refiller = firstRefiller(at); refiller && (!helper || *refiller < *helper)) {
                helper = refiller;
            }
        }
        if (helper) {
            giveUp(*helper, blocked[*helper] ? GiveUpReason::Dependent : GiveUpReason::Unlisted, givenUp);
            continue;
        }
        auto const cyclic = cyclicAmong(open);
        for (auto const at : open) {
            if (cyclic[at]) {
                giveUp(at, GiveUpReason::Dependent, givenUp);
            }
        }
    }
}

} // namespace ll::content::core
