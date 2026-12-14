#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SmithingTransformRecipePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                  mRecipeId;
    ::ll::UntypedStorage<8, 24>                    mTemplateIngredient;
    ::ll::UntypedStorage<8, 24>                    mBaseIngredient;
    ::ll::UntypedStorage<8, 24>                    mAdditionIngredient;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mResult;
    ::std::string                                  mTag;
    ::ll::UntypedStorage<4, 4>                     mNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SmithingTransformRecipePayload();

#if defined(LL_PLAT_A)
    MCNAPI SmithingTransformRecipePayload(::SmithingTransformRecipePayload const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SmithingTransformRecipePayload& operator=(SmithingTransformRecipePayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SmithingTransformRecipePayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
