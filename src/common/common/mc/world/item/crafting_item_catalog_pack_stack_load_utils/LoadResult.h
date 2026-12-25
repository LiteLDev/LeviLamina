#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/shared_types/v1_26_50/item/crafting_item_catalog/CraftingCatalogDocument.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
// clang-format on

namespace CraftingItemCatalogPackStackLoadUtils {

struct LoadResult {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_50::CraftingCatalogDocument         mData;
    ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> mPackCraftingCatalogFilePath;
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
