#include "ll/content/item/Item.h"

#include "ll/content/core/registry/GameNames.h"

#include "mc/world/item/registry/ItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"

namespace ll::content::detail {

::Item* findItem(::Level const& level, Identifier const& id) {
    auto const registry = level.getItemRegistry().mWeakRegistry.lock();
    return registry ? core::itemNamed(*registry, id) : nullptr;
}

} // namespace ll::content::detail
