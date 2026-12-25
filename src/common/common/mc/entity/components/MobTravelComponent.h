#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct MobTravelComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mLocalMovementVelocity;
    float  mMovementSpeed;
    ::Vec3 mPosBeforeMove;
    float  mFriction;
    float  mSlowdown;
    bool   mDoesVerticalFriction;
    bool   mDoesGroundFriction;
    // NOLINTEND
};
