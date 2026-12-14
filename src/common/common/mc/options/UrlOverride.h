#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct UrlOverride {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk531964;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7be909;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3bfc8a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~UrlOverride();

    MCNAPI ::UrlOverride& operator=(::UrlOverride&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    UrlOverride& operator=(UrlOverride const&);
    UrlOverride();
#endif

#if defined(LL_PLAT_C)
    UrlOverride& operator=(UrlOverride const&);
    UrlOverride();
    UrlOverride(UrlOverride const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
