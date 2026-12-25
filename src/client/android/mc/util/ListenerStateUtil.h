#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SoundDirection.h"

// auto generated forward declare list
// clang-format off
class Vec3;
// clang-format on

namespace ListenerStateUtil {

// functions
// NOLINTBEGIN
MCNAPI ::SoundDirection
computeSoundDirection(::Vec3 const& listenerPos, ::Vec3 const& forward, ::Vec3 const& up, ::Vec3 const& soundPos);

MCNAPI ::Vec3
getVelocity(::Vec3 const& currentPosition, ::Vec3 const& lastPosition, double currentTime, double lastTime);

MCNAPI bool isSoundWithinRange(::Vec3 const& listenerPos, ::Vec3 const& soundPos, float volume);
// NOLINTEND

} // namespace ListenerStateUtil
