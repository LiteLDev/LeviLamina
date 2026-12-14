#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/MoveActorAbsoluteData.h"

class MoveActorDeltaData {
public:
    // MoveActorDeltaData inner types declare
    // clang-format off
    union Header;
    // clang-format on

    // MoveActorDeltaData inner types define
    union Header {
    public:
        // member variables
        // NOLINTBEGIN
        ushort mRaw;
        bool   mContainsPositionX     : 1;
        bool   mContainsPositionY     : 1;
        bool   mContainsPositionZ     : 1;
        bool   mContainsRotationX     : 1;
        bool   mContainsRotationY     : 1;
        bool   mContainsRotationYHead : 1;
        bool   mIsOnGround            : 1;
        bool   mForceMove             : 1;
        bool   mForceMoveLocalEntity  : 1;
        bool   mForceCompletion       : 1;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID             mRuntimeId;
    ::MoveActorDeltaData::Header mHeader;
    float                        mNewPositionX;
    float                        mNewPositionY;
    float                        mNewPositionZ;
    schar                        mRotX;
    schar                        mRotY;
    schar                        mRotYHead;
    uint64                       mTicks;
    ::MoveActorAbsoluteData      mPreviousData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::MoveActorAbsoluteData parseDeltas(::MoveActorAbsoluteData const& previousAbsoluteMoveData) const;
#endif
    // NOLINTEND
};
