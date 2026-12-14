#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct VanillaClientGameplayComponent {
public:
    // member variables
    // NOLINTBEGIN
    int    mSprintTriggerTime;
    int    mJumpRidingTicks;
    int    mJumpTriggerTime;
    int    mFlyTriggerSource;
    int    mScaffoldingDropHeldTime;
    bool   mWasChangeHeight;
    bool   mWasJumping;
    bool   mWasSneaking;
    bool   mWasRunning;
    bool   mEmotingLastTick;
    bool   mSprintingOnInput;
    bool   mBoatingInputSwitchRequested;
    bool   mMinecartInputSwitchRequested;
    ::Vec3 mLastDelta;
    ::Vec3 mLastPos;
    ::Vec3 mPreviousRidingPosition;
    float  mPreviousRidingDistance;
    uint64 mStartRidingTick;
    // NOLINTEND
};
