#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
// clang-format on

namespace AudioEmitterSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI bool
isSoundWithinRange(::Vec3 const& listenerPosition, ::Vec3 const& emitterPosition, ::std::optional<float> maxRange);
// NOLINTEND

} // namespace AudioEmitterSystemUtil
