#include "ll/content/core/creative/CategoryCatalog.h"

#include <cstddef>
#include <optional>
#include <utility>
#include <vector>

#include "ll/content/core/creative/CreativeCategories.h"
#include "ll/content/item/Item.h"

#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemEntry.h"
#include "mc/world/item/registry/CreativeItemGroupCategory.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/level/Level.h"

namespace ll::content::core {

static void foldGroups(::CreativeItemRegistry const& registry, std::vector<CategoryEntry>& entries) {
    auto const& items   = registry.mCreativeItems;
    auto const& groups  = registry.mCreativeGroups;
    auto const  groupOf = [&](uint entry) -> std::optional<uint> {
        auto const group = items[entry].mGroupIndex;
        if (group >= groups.size() || groups[group].mIcon.mItem.get() == nullptr) {
            return std::nullopt;
        }
        return group;
    };
    for (size_t begin = 0; begin < entries.size();) {
        auto const group = groupOf(entries[begin].index);
        size_t     end   = begin + 1;
        while (group && end < entries.size() && groupOf(entries[end].index) == group) {
            ++end;
        }
        for (auto at = begin; at < end; ++at) {
            entries[at].folds = group && end - begin >= 2;
        }
        begin = end;
    }
}

static std::vector<CategoryEntry> entriesIn(::CreativeItemRegistry const& registry, GameCategory category) {
    std::vector<CategoryEntry> entries;
    auto const&                categories = registry.mCreativeGroupCategories;
    auto const                 found      = categories.find(category);
    if (found == categories.end()) {
        return entries;
    }
    auto const& groups = registry.mCreativeGroups;
    for (auto const group : found->second.mGroupIndexes) {
        if (group >= groups.size()) {
            continue;
        }
        for (auto const entry : groups[group].mItemIndexes) {
            entries.push_back({entry, false});
        }
    }
    foldGroups(registry, entries);
    return entries;
}

CategoryCatalog::CategoryCatalog(
    ::CreativeItemRegistry const& registry,
    ::Level const&                level,
    ReceivedCategories const&     categories
) {
    auto const& game = CreativeCategories::getInstance();
    mViews.reserve(CategoryTabs.size() + categories.size());
    for (auto const& slot : CategoryTabs) {
        mViews.push_back(
            CategoryView{
                .category = slot.category,
                .titleKey = titleKeyOf(game.getGameCategory(slot.category)),
                .entries  = entriesIn(registry, slot.category),
            }
        );
    }
    for (auto const& category : categories) {
        auto entries = entriesIn(registry, category.value);
        if (entries.empty()) {
            continue;
        }
        auto const* icon = category.icon.tryGet(level);
        mViews.push_back(
            CategoryView{
                .category  = category.value,
                .titleKey  = category.titleKey,
                .iconIdAux = icon != nullptr ? std::optional{icon->buildIdAux(0, nullptr)} : std::nullopt,
                .entries   = std::move(entries),
            }
        );
    }
}

CreativeSlotItems CategoryCatalog::slotItemsOf(::CreativeItemRegistry const& registry, CategoryView const& view) {
    CreativeSlotItems items;
    auto const&       entries = registry.mCreativeItems;
    items.reserve(view.entries.size());
    for (auto const& entry : view.entries) {
        if (entry.index < entries.size()) {
            items.emplace_back(entries[entry.index].mItemInstance, entry.folds ? entry.index : UngroupedCreativeEntry);
        }
    }
    return items;
}

} // namespace ll::content::core
