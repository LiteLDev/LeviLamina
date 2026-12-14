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
// clang-format on

namespace FrostWalkSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tickSystem(::ActorOwnerComponent const& actorOwnerComponent);
#endif

#if defined(LL_PLAT_A)
MCNAPI void registerSystem(::EntitySystems& system);
#endif
// NOLINTEND

} // namespace FrostWalkSystem
