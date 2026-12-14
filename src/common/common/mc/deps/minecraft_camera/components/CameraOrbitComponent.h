#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_camera/Spherical.h"

namespace MinecraftCamera {

struct CameraOrbitComponent {
public:
    // member variables
    // NOLINTBEGIN
    float       mAzimuthSmoothingStiffness;
    float       mPolarAngleSmoothingStiffness;
    float       mDistanceSmoothingStiffness;
    float       mPolarAngleMin;
    float       mPolarAngleMax;
    float       mYawAngleMin;
    float       mYawAngleMax;
    float       mRadius;
    bool        mInvertXInput;
    bool        mInvertYInput;
    ::Spherical mCurrentSpherical;
    ::Spherical mIdealSpherical;
    float       mAzimuthVelocity;
    float       mPolarAngleVelocity;
    float       mDistanceVelocity;
    float       mDistanceConstraint;
    // NOLINTEND
};

} // namespace MinecraftCamera
