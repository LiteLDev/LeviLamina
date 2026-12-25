#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/JoystickState.h"

struct TouchMoveAndTurnControlState {
public:
    // member variables
    // NOLINTBEGIN
    bool            mMoveInitialized;
    bool            mAltTurnInitialized;
    ::JoystickState mTurnState;
    ::JoystickState mAltTurnState;
    ::JoystickState mMoveState;
    int             mActiveTurnPointerId;
    int             mActiveAltTurnPointerId;
    int             mActiveMovePointerId;
    int             mActiveHoldPointerId;
    int             previousActivePointer;
    double          mStartTurnTime;
    double          mStartAltTurnTime;
    double          mStartMoveTime;
    int64           mStartTimeMovingOutsideMaxZone;
    int64           mStartTimeTurningOutsideMaxZone;
    bool            mHoldGesture;
    bool            rollbackActionPointer;
    float           mMoveTouchX;
    float           mMoveTouchY;
    float           mTurnTouchX;
    float           mTurnTouchY;
    float           mAltTurnTouchX;
    float           mAltTurnTouchY;
    float           mMoveTouchX0;
    float           mMoveTouchY0;
    float           mTurnTouchX0;
    float           mTurnTouchY0;
    float           mAltTurnTouchX0;
    float           mAltTurnTouchY0;
    float           mTurnTouchPrevX;
    float           mTurnTouchPrevY;
    float           mHoldX0;
    float           mHoldY0;
    // NOLINTEND
};
