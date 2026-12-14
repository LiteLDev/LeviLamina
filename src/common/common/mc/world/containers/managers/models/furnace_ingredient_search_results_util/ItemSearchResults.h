#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace FurnaceIngredientSearchResultsUtil {

struct ItemSearchResults {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk5a0fdb;
    ::ll::UntypedStorage<4, 4>  mUnk1cbfa3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemSearchResults& operator=(ItemSearchResults const&);
    ItemSearchResults();
#endif
    // NOLINTEND
};

} // namespace FurnaceIngredientSearchResultsUtil
