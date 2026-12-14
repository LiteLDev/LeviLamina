#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ActorOwnerComponent;
#endif
#if defined(LL_PLAT_A)
class EntitySystems;
#endif
#if !defined(LL_PLAT_A)
struct TrailComponent;
#endif
// clang-format on

namespace TrailSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tickSystem(::ActorOwnerComponent& actorOwnerComponent, ::TrailComponent& trailComponent);
#endif

#if defined(LL_PLAT_A)
MCNAPI void registerSystems(::EntitySystems& systemRegistry);
#endif
// NOLINTEND

} // namespace TrailSystem
