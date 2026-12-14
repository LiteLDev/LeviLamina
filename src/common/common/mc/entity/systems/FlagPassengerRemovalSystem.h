#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityId;
class StrictEntityContext;
struct ActorIsBeingDestroyedFlagComponent;
#if !defined(LL_PLAT_A)
struct ActorUniqueIDComponent;
struct DoesServerAuthOnlyDismountFlagComponent;
#endif
struct PassengerComponent;
#if !defined(LL_PLAT_A)
struct PendingRemovePassengersComponent;
#endif
struct RemovePassengersComponent;
struct StopRidingRequestComponent;
struct SwitchingVehiclesFlagComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
#if !defined(LL_PLAT_A)
template <typename T0> class Optional;
#endif
template <typename... T0> class EntityModifier;
#if !defined(LL_PLAT_A)
template <typename... T0> struct Exclude;
#endif
template <typename... T0> struct Include;
// clang-format on

namespace FlagPassengerRemovalSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void exitingPassengerRemoval(
    ::StrictEntityContext const&                                vehicleEntity,
    ::VehicleComponent const&                                   vehicleComponent,
    ::Optional<::DoesServerAuthOnlyDismountFlagComponent const> doesServerAuthOnlyDismountFlagComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::StopRidingRequestComponent>,
        ::Exclude<::ActorIsBeingDestroyedFlagComponent, ::SwitchingVehiclesFlagComponent>,
        ::PassengerComponent const,
        ::ActorUniqueIDComponent const> const&                                               passengersToRemove,
    ::EntityModifier<::RemovePassengersComponent, ::PendingRemovePassengersComponent> const& modifier
);
#endif

MCNAPI void passengerRemovalFromSwitchedOrDestroyedVehicle(
    ::StrictEntityContext const& vehicleEntity,
    ::VehicleComponent const&    vehicleComponent,
    ::ViewT<::StrictEntityContext, ::Include<::StopRidingRequestComponent, ::ActorIsBeingDestroyedFlagComponent>> const&
        destroyedVehiclePassengers,
    ::ViewT<::StrictEntityContext, ::Include<::StopRidingRequestComponent, ::SwitchingVehiclesFlagComponent>> const&
                                                                     switchingVehiclePassengers,
    ::EntityModifier<::EntityId, ::RemovePassengersComponent> const& modifier
);

MCNAPI void singleImmediatePassengerRemoval(
    ::StrictEntityContext const& passengerEntity,
    ::PassengerComponent const&  passengerComponent,
    ::ViewT<::StrictEntityContext, ::Include<::StopRidingRequestComponent, ::ActorIsBeingDestroyedFlagComponent>> const&
        destroyedVehiclePassengers,
    ::ViewT<::StrictEntityContext, ::Include<::StopRidingRequestComponent, ::SwitchingVehiclesFlagComponent>> const&
                                                                     switchingVehiclePassengers,
    ::EntityModifier<::EntityId, ::RemovePassengersComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createVehicleExitedSystem();

MCNAPI ::TickingSystemWithInfo createVehicleSwitchedOrDestroyedSystem();
#endif
// NOLINTEND

} // namespace FlagPassengerRemovalSystem
