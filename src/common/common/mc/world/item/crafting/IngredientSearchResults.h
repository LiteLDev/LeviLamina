#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct IngredientSearchInfo;
// clang-format on

struct IngredientSearchResults {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::vector<::IngredientSearchInfo>> mSearchInfo;
    int                                                  mTotalCraftable;
    // NOLINTEND
};
