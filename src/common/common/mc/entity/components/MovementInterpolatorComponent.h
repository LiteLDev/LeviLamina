#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityContext;
#endif
// clang-format on

struct MovementInterpolatorComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mPos;
    ::Vec2 mRot;
    float  mHeadYaw;
    int    mPositionSteps;
    int    mRotationSteps;
    int    mHeadYawSteps;
    bool   mMustBeCompleted;
    bool   mPlayerControlServerVehicle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool canStartLerpTo(bool mustBeCompleted) const;

    MCNAPI bool isActive() const;

    MCNAPI void lerpTo(::Vec3 const& pos, ::Vec2 const& rot, int steps);

    MCNAPI void lerpToRotation(::Vec2 const& rot, int steps);

    MCNAPI void reset();

    MCNAPI void setHeadYawLerpTarget(float headYaw, int steps);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void
    startLerpTo(::EntityContext& entity, ::Vec3 const& pos, ::Vec2 const& rot, int steps, bool mustBeCompleted);
#endif
    // NOLINTEND
};
