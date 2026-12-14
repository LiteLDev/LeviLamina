#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BoatMovementComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool  mIsInAir;
    int   mOutOfControlTicks;
    float mYRotD;
    float mInvFriction;
    float mAirFrictionWhenLeashed;
    // NOLINTEND
};
