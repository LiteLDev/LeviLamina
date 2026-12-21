#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RecipeIngredientSearchResultsUtil { struct ContainerInfo; }
// clang-format on

namespace RecipeIngredientSearchResultsUtil {

struct ItemSearchResults {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::RecipeIngredientSearchResultsUtil::ContainerInfo> mContainerPositions;
    ::std::vector<int>                                                mIngredientSlotsItemValidFor;
    int                                                               mTotalCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ItemSearchResults();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::RecipeIngredientSearchResultsUtil::ItemSearchResults&
    operator=(::RecipeIngredientSearchResultsUtil::ItemSearchResults&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ItemSearchResults& operator=(ItemSearchResults const&);
    ItemSearchResults();
    ItemSearchResults(ItemSearchResults const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RecipeIngredientSearchResultsUtil
