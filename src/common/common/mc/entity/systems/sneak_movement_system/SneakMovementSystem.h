#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Vec3;
struct AABBShapeComponent;
struct MaxAutoStepComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace SneakMovementSystem {

// functions
// NOLINTBEGIN
MCNAPI ::AABB
getMaxCollisionVolume(::Vec3 const& speed, ::MaxAutoStepComponent const& step, ::AABBShapeComponent const& shape);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo create();
#endif
// NOLINTEND

} // namespace SneakMovementSystem
