#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class ActorOwnerComponent;
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ActorTickedComponent;
struct ClientLeashedRopeTickComponent;
struct SynchedActorDataComponent;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace TickLeashedRopeSimulationSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void tickEntity(
    ::entt::type_list<::Include<::ActorTickedComponent const>>,
    ::StrictEntityContext const&    context,
    ::ActorDataFlagComponent const& actorDataFlagComponent,
    ::ClientLeashedRopeTickComponent const&,
    ::SynchedActorDataComponent const&                        synchedActorDataComponent,
    ::ActorOwnerComponent&                                    actorOwnerComponent,
    ::EntityModifier<::ClientLeashedRopeTickComponent> const& ropeTickModifier
);
#endif
// NOLINTEND

} // namespace TickLeashedRopeSimulationSystem
