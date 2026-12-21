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
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ItemSearchResults();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemSearchResults& operator=(ItemSearchResults const&);
    ItemSearchResults();
    ItemSearchResults(ItemSearchResults const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace FurnaceIngredientSearchResultsUtil
