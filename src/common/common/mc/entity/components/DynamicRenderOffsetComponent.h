#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct DynamicRenderOffsetComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mCurrentOffset;
    ::Vec3 mNormalizedOffset;
    ::Vec3 mPreviousOffset;
    float  mInterpolationSpeed;
    ::Vec3 mCurrentPosDelta;
    // NOLINTEND
};
