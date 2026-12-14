#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataControllingSeatIndexComponent;
struct ActorDataFlagComponent;
struct BoatFlagComponent;
struct ExitFromPassengerFlagComponent;
struct InterpolateMovementNeededComponent;
struct MobFlagComponent;
struct MovementAttributesComponent;
struct PassengerComponent;
struct StopRidingRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

namespace TryExitVehicleSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickTryExitVehicle(
    ::StrictEntityContext const& entity,
    ::PassengerComponent const&  passengerComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent>,
        ::Exclude<::BoatFlagComponent>,
        ::Optional<::MobFlagComponent const>,
        ::MovementAttributesComponent const,
        ::VehicleComponent const,
        ::ActorDataFlagComponent const,
        ::ActorDataControllingSeatIndexComponent const> const&                              vehiclesPlayerIsJumping,
    ::EntityModifier<::StopRidingRequestComponent, ::ExitFromPassengerFlagComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace TryExitVehicleSystem
