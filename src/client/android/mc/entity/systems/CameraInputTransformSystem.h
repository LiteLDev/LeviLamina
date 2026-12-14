#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec2;
class Vec3;
struct TickingSystemWithInfo;
// clang-format on

namespace CameraInputTransformSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo create();

MCNAPI float getWorldYawInDegrees(::Vec2 const& orientation);

MCNAPI float getWorldYawInDegrees(::Vec3 const& orientation);
// NOLINTEND

} // namespace CameraInputTransformSystem
