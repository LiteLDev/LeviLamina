#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AutoPlaceRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk22160b;
    ::ll::UntypedStorage<8, 48> mUnk1ab92d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AutoPlaceRequest();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AutoPlaceRequest& operator=(AutoPlaceRequest const&);
    AutoPlaceRequest();
#endif

#if defined(LL_PLAT_A)
    AutoPlaceRequest& operator=(AutoPlaceRequest const&);
    AutoPlaceRequest();
    AutoPlaceRequest(AutoPlaceRequest const&);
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
