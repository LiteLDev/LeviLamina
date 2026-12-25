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
    MCNAPI ~UnextractablePacks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnextractablePacks& operator=(UnextractablePacks const&);
    UnextractablePacks();
    UnextractablePacks(UnextractablePacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
