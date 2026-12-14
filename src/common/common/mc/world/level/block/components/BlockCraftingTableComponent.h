#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockCraftingTableComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                          mGridSize;
    ::std::string                mTableName;
    ::std::vector<::std::string> mCraftingTags;
    // NOLINTEND
};
