#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

struct TrimMaterial {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mMaterialId;
    ::std::string  mColor;
    ::HashedString mItemName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI TrimMaterial(::TrimMaterial const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~TrimMaterial();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrimMaterial& operator=(TrimMaterial const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::TrimMaterial const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
