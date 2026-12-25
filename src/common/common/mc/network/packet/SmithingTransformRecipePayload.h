#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
struct RecipeNetIdTag;
// clang-format on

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
    ::RecipeNetId                                  mNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SmithingTransformRecipePayload(::SmithingTransformRecipePayload const&);

    MCNAPI ~SmithingTransformRecipePayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::SmithingTransformRecipePayload& operator=(::SmithingTransformRecipePayload const&);

    MCNAPI ::SmithingTransformRecipePayload& operator=(::SmithingTransformRecipePayload&&);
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
    MCNAPI void* $constructor(::SmithingTransformRecipePayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
