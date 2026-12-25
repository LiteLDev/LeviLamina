#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityId;
#if defined(LL_PLAT_A)
class StrictEntityContext;
#endif
struct ActorIsBeingDestroyedFlagComponent;
struct ExitFromPassengerFlagComponent;
struct StopRidingRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
#if defined(LL_PLAT_A)
template <typename T0> class Optional;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace RemoveAllPassengersSystem {

// functions
// NOLINTBEGIN
MCNAPI void removeAllPassengers(
    ::VehicleComponent const& vehicleComponent,
    bool                      actorIsBeingDestroyed,
    bool                      exitFromPassenger,
    ::EntityModifier<
        ::EntityId,
        ::ActorIsBeingDestroyedFlagComponent,
        ::ExitFromPassengerFlagComponent,
        ::StopRidingRequestComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createRequestProcessingSystem();

MCNAPI ::TickingSystemWithInfo createRideableComponentRemovalSystem();

MCNAPI void tickRemoveAllPassengers(
    ::StrictEntityContext&,
    ::VehicleComponent const&                        vehicleComponent,
    ::Optional<::ActorIsBeingDestroyedFlagComponent> actorIsBeingDestroyed,
    ::EntityModifier<
        ::EntityId,
        ::ActorIsBeingDestroyedFlagComponent,
        ::ExitFromPassengerFlagComponent,
        ::StopRidingRequestComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace RemoveAllPassengersSystem
