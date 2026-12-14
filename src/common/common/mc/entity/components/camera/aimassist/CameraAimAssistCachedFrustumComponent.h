#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Frustum.h"
#include "mc/deps/core/math/Vec3.h"

struct CameraAimAssistCachedFrustumComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3    mDirection;
    ::Vec3    mStart;
    ::Vec3    mFarCenter;
    ::Vec3    mLeft;
    ::Vec3    mUp;
    float     mLeftLength;
    float     mUpLength;
    ::Frustum mFrustum;
    // NOLINTEND
};
