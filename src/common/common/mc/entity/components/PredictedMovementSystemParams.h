#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PredictedMovementSystemParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk91ca0e;
    ::ll::UntypedStorage<1, 1> mUnk297a47;
    ::ll::UntypedStorage<8, 8> mUnk8bf9f6;
    ::ll::UntypedStorage<8, 8> mUnk770045;
    ::ll::UntypedStorage<8, 8> mUnkb9bab8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PredictedMovementSystemParams& operator=(PredictedMovementSystemParams const&);
    PredictedMovementSystemParams();
#endif
    // NOLINTEND
};
