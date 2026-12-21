#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

struct ShapedRecipePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               mRecipeId;
    int                         mWidth;
    int                         mHeight;
    ::ll::UntypedStorage<8, 24> mIngredients;
    ::ll::UntypedStorage<8, 24> mResults;
    ::mce::UUID                 mUuid;
    ::std::string               mTag;
    int                         mPriority;
    bool                        mAssumeSymmetry;
    ::ll::UntypedStorage<8, 48> mUnlockingRequirement;
    ::ll::UntypedStorage<4, 4>  mNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ShapedRecipePayload(::ShapedRecipePayload const&);

    MCNAPI ~ShapedRecipePayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ShapedRecipePayload& operator=(::ShapedRecipePayload const&);
#endif

    MCNAPI ::ShapedRecipePayload& operator=(::ShapedRecipePayload&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ShapedRecipePayload& operator=(ShapedRecipePayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ShapedRecipePayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
