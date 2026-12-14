#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PredictedMovementValues {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnka87f83;
    ::ll::UntypedStorage<8, 8> mUnk2ed6f8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PredictedMovementValues& operator=(PredictedMovementValues const&);
    PredictedMovementValues();
#endif
    // NOLINTEND
};
