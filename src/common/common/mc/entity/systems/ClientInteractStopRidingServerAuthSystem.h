#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ActorIsBeingDestroyedFlagComponent;
struct ActorRemovedFlagComponent;
struct DoesServerAuthOnlyDismountFlagComponent;
struct IsBeingTeleportedFlagComponent;
struct LocalPlayerComponent;
struct PassengerComponent;
struct RuntimeIDComponent;
struct SendPacketsComponent;
struct StateVectorComponent;
struct StopRidingRequestComponent;
struct SwitchingVehiclesFlagComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
struct VehicleComponent;
struct WasStopRidingServerInitiatedFlagComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace ClientInteractStopRidingServerAuthSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tick(
    ::entt::type_list<
        ::Include<::LocalPlayerComponent, ::StopRidingRequestComponent>,
        ::Exclude<
            ::ActorRemovedFlagComponent,
            ::ActorIsBeingDestroyedFlagComponent,
            ::SwitchingVehiclesFlagComponent,
            ::IsBeingTeleportedFlagComponent,
            ::WasStopRidingServerInitiatedFlagComponent>>,
    ::StrictEntityContext const&                                                  entity,
    ::PassengerComponent const&                                                   passengerComponent,
    ::StateVectorComponent const&                                                 stateVectorComponent,
    ::EntityModifier<::SendPacketsComponent, ::StopRidingRequestComponent> const& modifier,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::VehicleComponent, ::DoesServerAuthOnlyDismountFlagComponent>,
        ::RuntimeIDComponent const> const& vehicleView
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace ClientInteractStopRidingServerAuthSystem
