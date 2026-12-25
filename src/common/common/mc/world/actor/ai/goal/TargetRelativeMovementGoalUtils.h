#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class IBlockSource;
class Vec3;
// clang-format on

namespace TargetRelativeMovementGoalUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::optional<::Vec3> calculateJumpVectorForElevationAngle(
    ::IBlockSource& region,
    ::AABB const&   actorAABB,
    ::Vec3 const&   actorPos,
    ::Vec3 const&   jumpAimBlockPos,
    float           angle,
    float           maxJumpVelocity,
    float           scaleFactor,
    bool            checkCollision
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::Vec3> calculateJumpVectorForElevationAngle(
    ::IBlockSource& region,
    ::AABB const&   actorAABB,
    ::Vec3 const&   actorPos,
    ::Vec3 const&   jumpAimBlockPos,
    float const     angle,
    float const     maxJumpVelocity,
    float const     scaleFactor,
    bool            checkCollision
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::Vec3 getRandomPointBehindTarget(
    ::Actor const& owner,
    ::Actor const& target,
    float          spreadDegrees,
    float          minLandingDistance,
    float          maxLandingDistance
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Vec3 getRandomPointBehindTarget(
    ::Actor const& owner,
    ::Actor const& target,
    float const    spreadDegrees,
    float const    minLandingDistance,
    float const    maxLandingDistance
);
#endif
// NOLINTEND

} // namespace TargetRelativeMovementGoalUtils
