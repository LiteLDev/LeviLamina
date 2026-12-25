#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/util/molang/ExpressionNode.h"

struct SeatDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                 mPosition;
    int                    mMinSeatCount;
    int                    mMaxSeatCount;
    bool                   mHasSeatRotation;
    ::ExpressionNode       mSeatRotation;
    bool                   mLockPassengerRotation;
    float                  mLockPassengerRotationDegrees;
    ::std::optional<float> mThirdPersonCameraRadiusOverride;
    ::std::optional<float> mCameraRelaxDistanceSmoothing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SeatDescription const& seat) const;

#if defined(LL_PLAT_A)
    MCNAPI ~SeatDescription();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SeatDescription const& EMPTY();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
