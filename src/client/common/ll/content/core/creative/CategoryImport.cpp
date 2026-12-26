#include "ll/content/core/creative/CategoryImport.h"

#include <algorithm>
#include <span>
#include <string>
#include <utility>
#include <vector>

#include "ll/content/core/registry/GameNames.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/crafting/Recipe.h"
#include "mc/world/item/crafting/Recipes.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemEntry.h"
#include "mc/world/item/registry/CreativeItemGroupCategory.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/level/block/BlockType.h"

namespace ll::content::core {

static bool cameAsCommandOnly(::CreativeGroupInfo const& group, SyncedCreativeGroup const& synced) {
    return group.mCategory == GameCategory::ItemCommandOnly
        && group.mName.getString() == (synced.name.empty() ? std::string{} : wireGroupName(synced.index));
}

static void
moveGroups(::CreativeItemRegistry& registry, ::CreativeItemGroupCategory& category, ReceivedCategory const& received) {
    auto& categories = registry.mCreativeGroupCategories;
    auto  commands   = categories.find(GameCategory::ItemCommandOnly);
    if (commands == categories.end()) {
        return;
    }
    auto& groups = registry.mCreativeGroups;
    for (auto const& synced : received.groups) {
        if (synced.index >= groups.size() || !cameAsCommandOnly(groups[synced.index], synced)) {
            continue;
        }
        auto& group = groups[synced.index];
        std::erase(commands->second.mGroupIndexes, synced.index);
        group.mCategory = received.value;
        category.mGroupIndexes.push_back(synced.index);
        if (!synced.name.empty()) {
            commands->second.mNamedGroupIndex.erase(group.mName);
            group.mName = ::HashedString{synced.name};
            category.mNamedGroupIndex.insert_or_assign(group.mName, synced.index);
        }
    }
}

void restoreModCategories(::CreativeItemRegistry& registry, ReceivedCategories const& categories) {
    for (auto const& received : categories) {
        moveGroups(registry, addCategory(registry, received.value, received.category.getId().str()), received);
    }
    auto const& groups = registry.mCreativeGroups;
    for (auto const& entry : registry.mCreativeItems) {
        auto* const item = entry.mItemInstance.mItem.get();
        if (item == nullptr || entry.mGroupIndex >= groups.size()) {
            continue;
        }
        if (auto const category = groups[entry.mGroupIndex].mCategory; item->mCreativeCategory != category) {
            item->mCreativeCategory = category;
        }
    }
    for (auto const& received : categories) {
        for (auto const& id : received.blocks) {
            if (auto const* block = blockTypeNamed(id);
                block != nullptr && block->mCreativeCategory != received.value) {
                const_cast<::BlockType*>(block)->mCreativeCategory = received.value;
            }
        }
    }
}

void listInSearch(::Player& player, ::CreativeItemRegistry const& registry) {
    auto& list = player.mCreativeItemList;
    list.clear();
    for (auto const& entry : registry.mCreativeItems) {
        auto const& stack = entry.mItemInstance;
        if (auto const* item = stack.mItem.get(); item != nullptr && isShownCategory(item->mCreativeCategory)) {
            list.push_back(stack);
        }
    }
}

CommandOnlyModResults::CommandOnlyModResults(::Recipes const& recipes, std::span<std::string const> recipeIds) {
    for (auto const& tagged : recipes.mRecipes) {
        for (auto const& id : recipeIds) {
            auto const found = tagged.second.find(id);
            if (found == tagged.second.end() || found->second == nullptr) {
                continue;
            }
            auto const& results = found->second->getResultItems();
            if (results.empty()) {
                continue;
            }
            if (auto* const item = results.front().mItem.get();
                item != nullptr && isModCategory(item->mCreativeCategory)) {
                mItems.emplace_back(item, item->mCreativeCategory);
                item->mCreativeCategory = GameCategory::ItemCommandOnly;
            }
        }
    }
}

CommandOnlyModResults::~CommandOnlyModResults() {
    for (auto const& [item, value] : mItems) {
        item->mCreativeCategory = value;
    }
}

} // namespace ll::content::core
