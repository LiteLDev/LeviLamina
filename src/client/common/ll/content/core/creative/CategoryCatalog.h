#pragma once

#include <cstddef>
#include <optional>
#include <span>
#include <string>
#include <utility>
#include <vector>

#include "ll/content/core/creative/CategoryTabs.h"
#include "ll/content/core/creative/CreativeCategories.h"

#include "mc/world/item/ItemInstance.h"

class CreativeItemRegistry;
class Level;

namespace ll::content::core {

inline constexpr uint UngroupedCreativeEntry = ~0u;

using CreativeSlotItems = std::vector<std::pair<::ItemInstance, uint>>;

struct CategoryEntry {
    uint index;
    bool folds;
};

struct CategoryView {
    GameCategory               category;
    std::string                titleKey;
    std::optional<int>         iconIdAux;
    std::vector<CategoryEntry> entries;
};

class CategoryCatalog {
public:
    static constexpr size_t GameViewCount = CategoryTabs.size();

    CategoryCatalog(::CreativeItemRegistry const& registry, ::Level const& level, ReceivedCategories const& categories);

    [[nodiscard]] std::span<CategoryView const> getViews() const noexcept { return mViews; }

    [[nodiscard]] bool hasModCategories() const noexcept { return mViews.size() > GameViewCount; }

    [[nodiscard]] static CreativeSlotItems
    slotItemsOf(::CreativeItemRegistry const& registry, CategoryView const& view);

private:
    std::vector<CategoryView> mViews;
};

} // namespace ll::content::core
