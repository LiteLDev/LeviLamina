#include "ll/content/core/registry/GameNames.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/registry/ItemRegistry.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/registry/BlockTypeRegistry.h"

namespace ll::content::core {

static bool isNamed(::HashedString const& name, Identifier const& id) noexcept {
    return name.getHash() == id.hash() && name.getString() == id.str();
}

::Item* itemNamed(::ItemRegistry const& registry, Identifier const& id) noexcept {
    auto const* const item = findNamed(registry.mNameToItemMap, id.hash(), id.str());
    return item != nullptr ? item->get() : nullptr;
}

::BlockType const* blockTypeNamed(Identifier const& id) noexcept {
    auto const& blocks = ::BlockTypeRegistry::get().mBlockLookupMap;
    for (auto entry = blocks.lower_bound(::HashedString{id.hash(), ""});
         entry != blocks.end() && entry->first.getHash() == id.hash();
         ++entry) {
        if (isNamed(entry->first, id)) {
            return entry->second.get();
        }
    }
    return nullptr;
}

} // namespace ll::content::core
