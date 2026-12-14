#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ItemStackRequestCereal { struct RecipeIngredientData; }
// clang-format on

namespace ItemStackRequestCereal {

struct CraftRecipeAutoActionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                    mRecipeNetId;
    uchar                                                         mNumCrafts;
    ::std::vector<::ItemStackRequestCereal::RecipeIngredientData> mIngredients;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CraftRecipeAutoActionData();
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

} // namespace ItemStackRequestCereal
