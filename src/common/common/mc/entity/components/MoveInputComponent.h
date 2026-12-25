#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/input/MoveInputState.h"
#include "mc/platform/brstd/bitset.h"

struct MoveInputComponent {
public:
    // MoveInputComponent inner types define
    enum class Flag : int {
        Sneaking                        = 0,
        Sprinting                       = 1,
        WantUp                          = 2,
        WantDown                        = 3,
        Jumping                         = 4,
        AutoJumpingInWater              = 5,
        MoveInputStateLocked            = 6,
        PersistSneak                    = 7,
        AutoJumpEnabled                 = 8,
        IsCameraRelativeMovementEnabled = 9,
        IsRotControlledByMoveDirection  = 10,
        Count                           = 11,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MoveInputState            mInputState;
    ::MoveInputState            mRawInputState;
    uchar                       mHoldAutoJumpInWaterTicks;
    ::Vec2                      mMove;
    ::Vec2                      mLookDelta;
    ::Vec2                      mInteractDir;
    ::Vec3                      mDisplacement;
    ::Vec3                      mDisplacementDelta;
    ::Vec3                      mCameraOrientation;
    ::brstd::bitset<11, ushort> mFlagValues;
    ::std::array<bool, 2>       mIsPaddling;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool checkFlag(::MoveInputComponent::Flag flag) const;

    MCNAPI void setFlag(::MoveInputComponent::Flag flag, bool value);
#endif
    // NOLINTEND
};
