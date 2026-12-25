#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class BlockPos;
class Vec2;
class Vec3;
// clang-format on

namespace ActorValueValidation {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _fireTelemetryEvent(::BlockPos const& invalidBlockPos, char const* caller);

MCNAPI void _fireTelemetryEvent(::Vec2 const& invalidPos, char const* caller);

MCNAPI void _fireTelemetryEvent(::Vec3 const& invalidPos, char const* caller);
#endif

MCNAPI void _fireTelemetryEvent(::std::string const& invalidValue, char const* caller);

#if !defined(LL_PLAT_A)
MCNAPI void _fireTelemetryEvent(float value, char const* caller);
#endif

MCNAPI bool validateVec3Position(::Vec3 const& pos, char const* caller);

MCNAPI bool validateVec3Velocity(::Vec3 const& posDelta, char const* caller);

#if defined(LL_PLAT_A)
MCNAPI bool isLegalPlayerPosition(::Vec3 const& pos, char const* caller);

MCNAPI bool validateAABB(::AABB const& aabb, char const* callerMin, char const* callerMax);

MCNAPI bool validateBlockPos(::BlockPos const& blockPos, char const* caller);

MCNAPI bool validateHeadRotationFloatValue(float value, char const* caller);

MCNAPI bool validateVec2Position(::Vec2 const& pos, char const* caller);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI uint64& numEventsFired();
// NOLINTEND

} // namespace ActorValueValidation
