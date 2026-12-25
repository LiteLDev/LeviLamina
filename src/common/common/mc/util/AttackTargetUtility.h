#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class Vec3;
// clang-format on

namespace AttackTargetUtility {

// functions
// NOLINTBEGIN
MCNAPI float calculateTargetXZDistanceSquared(::Vec3 const& attackerPosition, ::Actor const& target);

MCNAPI ::AABB getTargetHitbox(::Actor const& target);

#if defined(LL_PLAT_A)
MCNAPI bool isInSunlight(::BlockSource const& region, ::Vec3 const& actorPosition);
#endif
// NOLINTEND

} // namespace AttackTargetUtility
