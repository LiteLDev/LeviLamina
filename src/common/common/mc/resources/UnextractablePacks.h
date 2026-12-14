#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct UnextractablePacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk1c60e3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkb344a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~UnextractablePacks();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UnextractablePacks& operator=(UnextractablePacks const&);
    UnextractablePacks();
#endif

#if defined(LL_PLAT_A)
    UnextractablePacks& operator=(UnextractablePacks const&);
    UnextractablePacks();
    UnextractablePacks(UnextractablePacks const&);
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
