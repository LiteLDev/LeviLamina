#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

struct BundleTooltipLayoutData {
public:
    // member variables
    // NOLINTBEGIN
    int                                                                                   numRows;
    int                                                                                   numCols;
    int                                                                                   numShownItemStacks;
    int                                                                                   numHiddenItemStacks;
    int                                                                                   hiddenItemsCount;
    ::brstd::flat_map<int, int, ::std::less<int>, ::std::vector<int>, ::std::vector<int>> itemOrderToContainerIndexMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BundleTooltipLayoutData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
