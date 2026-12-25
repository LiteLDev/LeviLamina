#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class EntitySystems;
#if defined(LL_PLAT_A)
class Vec3;
#endif
struct EntitySystemTickingMode;
// clang-format on

namespace ComputeRestitutionSystem {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)
void registerSystems(::EntitySystems& systems, ::EntitySystemTickingMode const& tickingMode);

#if defined(LL_PLAT_A)
MCNAPI ::AABB getMaxCollisionVolume(::Vec3 const& speed, ::AABB const& shape);
#endif
// NOLINTEND

} // namespace ComputeRestitutionSystem
