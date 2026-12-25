#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
struct RecipeNetIdTag;
// clang-format on

struct ShapelessRecipePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               mRecipeId;
    ::ll::UntypedStorage<8, 24> mIngredients;
    ::ll::UntypedStorage<8, 24> mResults;
    ::mce::UUID                 mUuid;
    ::std::string               mTag;
    int                         mPriority;
    ::ll::UntypedStorage<8, 48> mUnlockingRequirement;
    ::RecipeNetId               mNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ShapelessRecipePayload(::ShapelessRecipePayload const&);

    MCNAPI ~ShapelessRecipePayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ShapelessRecipePayload& operator=(::ShapelessRecipePayload const&);
#endif

    MCNAPI ::ShapelessRecipePayload& operator=(::ShapelessRecipePayload&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ShapelessRecipePayload& operator=(ShapelessRecipePayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ShapelessRecipePayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
