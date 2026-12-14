#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class ActorOwnerComponent;
#endif
class EntitySystems;
#if defined(LL_PLAT_C)
struct DisplayObjectMessageRequestComponent;
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace DisplayObjectMessageSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::TickingSystemWithInfo createDisplayMessageSystem();
#endif

MCNAPI void createSystems(::EntitySystems& systemRegistry);

#if defined(LL_PLAT_C)
MCNAPI void tick(::DisplayObjectMessageRequestComponent const& request, ::ActorOwnerComponent& actorOwner);
#endif
// NOLINTEND

} // namespace DisplayObjectMessageSystem
