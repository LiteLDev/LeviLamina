#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorSetPositionRequestComponent;
struct DismountModeOnTopCenterComponent;
struct DoesServerAuthOnlyDismountFlagComponent;
struct OffsetsComponent;
struct PassengerComponent;
struct TeleportToRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace ExitVehicleOnTopCenterSystem {

// functions
// NOLINTBEGIN
MCNAPI void makeNonPlayerPassengerExit(
    ::StrictEntityContext const& entity,
    ::PassengerComponent const&  passengerComponent,
    ::OffsetsComponent const&    offsetsComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::VehicleComponent, ::DoesServerAuthOnlyDismountFlagComponent, ::DismountModeOnTopCenterComponent>,
        ::AABBShapeComponent const> const&                      vehicleView,
    ::EntityModifier<::ActorSetPositionRequestComponent> const& modifier
);

MCNAPI void makePlayerPassengerExit(
    ::StrictEntityContext const& entity,
    ::PassengerComponent const&  passengerComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::VehicleComponent, ::DoesServerAuthOnlyDismountFlagComponent, ::DismountModeOnTopCenterComponent>,
        ::AABBShapeComponent const> const&                vehicleView,
    ::EntityModifier<::TeleportToRequestComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createMakeNonPlayerPassengerExitSystem();

MCNAPI ::TickingSystemWithInfo createMakePlayerPassengerExitSystem();
#endif
// NOLINTEND

} // namespace ExitVehicleOnTopCenterSystem
