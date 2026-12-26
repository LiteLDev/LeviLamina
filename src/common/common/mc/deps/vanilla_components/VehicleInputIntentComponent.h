#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/vanilla_components/StrictActorIDEntityContextPair.h"
#include "mc/platform/brstd/bitset.h"

struct VehicleInputIntentComponent {
public:
    // VehicleInputIntentComponent inner types define
    enum class DoVehicleTicks : uchar {
        MoveAndRotation                     = 0,
        MoveAndRotationFreeCameraControlled = 1,
        VerticalMovementAction              = 2,
        Count                               = 3,
    };

    using DoControllersBitset = ::brstd::bitset<3, uchar>;

public:
    // member variables
    // NOLINTBEGIN
    bool                             mWASDGroundControlled;
    bool                             mWASDFreeCameraControlled;
    bool                             mControlledByPlayer;
    bool                             mIsClientPredicted;
    bool                             mUsePaddleForce;
    int                              mJumpAmount;
    ::Vec2                           mRotation;
    ::Vec3                           mLocalMovementVelocity;
    ::std::array<float, 2>           mPaddleForces;
    ::std::array<bool, 2>            mIsPaddling;
    ::brstd::bitset<3, uchar>        mDoControllers;
    ::StrictActorIDEntityContextPair mControllingEntity;
    uint64                           mCurrentTick;
    // NOLINTEND
};
