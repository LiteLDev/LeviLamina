#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class ActorOwnerComponent;
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ClientLeashedRopeTickComponent;
struct SynchedActorDataComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace TickLeashedRopeSimulationSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void tickEntity(
    ::StrictEntityContext const&                              context,
    ::ActorDataFlagComponent const&                           actorDataFlagComponent,
    ::SynchedActorDataComponent const&                        synchedActorDataComponent,
    ::ActorOwnerComponent&                                    actorOwnerComponent,
    ::EntityModifier<::ClientLeashedRopeTickComponent> const& ropeTickModifier
);
#endif
// NOLINTEND

} // namespace TickLeashedRopeSimulationSystem
