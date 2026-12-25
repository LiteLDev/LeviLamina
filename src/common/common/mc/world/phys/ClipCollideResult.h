#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct ClipCollideResult {
public:
    // member variables
    // NOLINTBEGIN
    float  mPenetration;
    ::Vec3 mClippedVelocity;
    ::Vec3 mDepenetratingVelocity;
    int    mDepenetratingAxis;
    // NOLINTEND
};
