#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_50/item/crafting_item_catalog/CraftingCatalogDocument.h"

namespace CraftingItemCatalogPackStackLoadUtils {

struct LoadResult {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_50::CraftingCatalogDocument mData;
    ::ll::UntypedStorage<8, 1032>                    mPackCraftingCatalogFilePath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LoadResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CraftingItemCatalogPackStackLoadUtils
