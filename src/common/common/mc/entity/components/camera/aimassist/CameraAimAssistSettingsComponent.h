#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/camera/aimassist/camera_aim_assist/TargetMode.h"

struct CameraAimAssistSettingsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec2                        mViewFrustumAngle;
    float                         mViewFrustumDistance;
    ::CameraAimAssist::TargetMode mTargetMode;
    ::HashedString                mPriorityPresetId;
    bool                          mShowDebugRender;
    // NOLINTEND
};
