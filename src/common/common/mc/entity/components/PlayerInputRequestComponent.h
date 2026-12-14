#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/entity/components/CanSprintResult.h"

struct PlayerInputRequestComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec2            mMove;
    bool              mIsSprinting;
    bool              mSprintCanceled;
    bool              mStopSprinting;
    bool              mIsPlayerRiding;
    bool              mUnblockedToStand;
    bool              mUnblockedToSneak;
    bool              mUnblockedToCrawl;
    ::CanSprintResult mCanSprint;
    ::Vec3            mBreathingPoint;
    bool              mBreathingInAir;
    bool              mBreathingInLiquid;
    bool              mHasFlyIntent;
    bool              mHasGlideIntent;
    bool              mInstabuild;
    bool              mMayFly;
    // NOLINTEND
};
