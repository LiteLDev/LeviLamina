#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct TeleportToRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace TeleportToSystem {

// functions
// NOLINTBEGIN
MCNAPI void teleportTo(
    ::StrictEntityContext&                                entityContext,
    ::ActorOwnerComponent&                                actorOwnerComponent,
    ::TeleportToRequestComponent const&                   teleportToRequestComponent,
    ::EntityModifier<::TeleportToRequestComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace TeleportToSystem
