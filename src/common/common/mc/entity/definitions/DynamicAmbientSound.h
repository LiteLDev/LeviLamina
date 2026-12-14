#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DynamicAmbientSound {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk2ff365;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk94a05a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DynamicAmbientSound();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicAmbientSound& operator=(DynamicAmbientSound const&);
    DynamicAmbientSound();
#endif

#if defined(LL_PLAT_A)
    DynamicAmbientSound& operator=(DynamicAmbientSound const&);
    DynamicAmbientSound();
    DynamicAmbientSound(DynamicAmbientSound const&);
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
