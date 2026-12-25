#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"

namespace MinecraftCamera {

struct CameraTargetSettingsComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                    mSnapToTarget;
    bool                    mContinueTargeting;
    float                   mRotationSpeed;
    float                   mTrackingRadius;
    ::std::optional<::Vec2> mHorizontalRotationLimit;
    ::std::optional<::Vec2> mVerticalRotationLimit;
    ::Vec2                  mCurrentEulerOrientation;
    ::Vec3                  mTargetDirectionToLook;
    // NOLINTEND
};

} // namespace MinecraftCamera
