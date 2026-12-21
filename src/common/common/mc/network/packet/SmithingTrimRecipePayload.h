#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SmithingTrimRecipePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               mRecipeId;
    ::ll::UntypedStorage<8, 24> mTemplateIngredient;
    ::ll::UntypedStorage<8, 24> mBaseIngredient;
    ::ll::UntypedStorage<8, 24> mAdditionIngredient;
    ::std::string               mTag;
    ::ll::UntypedStorage<4, 4>  mNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SmithingTrimRecipePayload(::SmithingTrimRecipePayload const&);

    MCNAPI ~SmithingTrimRecipePayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::SmithingTrimRecipePayload& operator=(::SmithingTrimRecipePayload const&);

    MCNAPI ::SmithingTrimRecipePayload& operator=(::SmithingTrimRecipePayload&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SmithingTrimRecipePayload& operator=(SmithingTrimRecipePayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SmithingTrimRecipePayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
