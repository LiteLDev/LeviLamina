#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class MoveActorDeltaData;
class Vec2;
#endif
// clang-format on

class MoveActorAbsoluteData {
public:
    // MoveActorAbsoluteData inner types declare
    // clang-format off
    union Header;
    // clang-format on

    // MoveActorAbsoluteData inner types define
    union Header {
    public:
        // member variables
        // NOLINTBEGIN
        uchar mRaw;
        bool  mIsOnGround           : 1;
        bool  mForceMove            : 1;
        bool  mForceMoveLocalEntity : 1;
        bool  mForceCompletion      : 1;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                mRuntimeId;
    ::MoveActorAbsoluteData::Header mHeader;
    ::Vec3                          mPos;
    schar                           mRotX;
    schar                           mRotY;
    schar                           mRotYHead;
    schar                           mRotYBody;
    uint64                          mTicks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MoveActorAbsoluteData();
#endif

    MCNAPI explicit MoveActorAbsoluteData(::Actor const& entity);

#if defined(LL_PLAT_A)
    MCNAPI ::MoveActorDeltaData calculateDelta(::MoveActorAbsoluteData const& previousAbsoluteMoveData) const;

    MCNAPI ::Vec2 getRot() const;

    MCNAPI float getYBodyRot() const;

    MCNAPI float getYHeadRot() const;
#endif

    MCNAPI bool isDifferenceSignificant(::MoveActorAbsoluteData const& old, ::Vec3 const& velocity) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::MoveActorAbsoluteData const& rhs) const;

    MCNAPI void setRot(::Vec2 const& rot);

    MCNAPI void setYBodyRot(float rot);

    MCNAPI void setYHeadRot(float rot);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MoveActorAbsoluteData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Actor const& entity);
    // NOLINTEND
};
