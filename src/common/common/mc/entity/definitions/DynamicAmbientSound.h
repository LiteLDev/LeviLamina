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
    MCNAPI ~DynamicAmbientSound();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicAmbientSound& operator=(DynamicAmbientSound const&);
    DynamicAmbientSound();
    DynamicAmbientSound(DynamicAmbientSound const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
