#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TargetNearbyComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool  mWasSeenLastTick;
    bool  mWasInsideRange;
    bool  mWasOutsideRange;
    float mPreviousDistance;
    // NOLINTEND
};
