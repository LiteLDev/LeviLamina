#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorRotationComponent;
struct ActorSetPositionRequestComponent;
struct DismountModeLookDirectionComponent;
struct DoesServerAuthOnlyDismountFlagComponent;
struct PassengerComponent;
struct StateVectorComponent;
struct TeleportToRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace ExitVehicleLookDirectionSystem {

// functions
// NOLINTBEGIN
MCNAPI void makeNonPlayerPassengerExit(
    ::StrictEntityContext const&    entity,
    ::PassengerComponent const&     passengerComponent,
    ::AABBShapeComponent const&     mobShapeComponent,
    ::ActorRotationComponent const& mobRotationComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::VehicleComponent, ::DoesServerAuthOnlyDismountFlagComponent, ::DismountModeLookDirectionComponent>,
        ::AABBShapeComponent const,
        ::StateVectorComponent const> const&                    vehicleView,
    ::EntityModifier<::ActorSetPositionRequestComponent> const& modifier,
    ::IConstBlockSource const&                                  region
);

MCNAPI void makePlayerPassengerExit(
    ::StrictEntityContext const&    entity,
    ::PassengerComponent const&     passengerComponent,
    ::AABBShapeComponent const&     playerShapeComponent,
    ::ActorRotationComponent const& playerRotationComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::VehicleComponent, ::DoesServerAuthOnlyDismountFlagComponent, ::DismountModeLookDirectionComponent>,
        ::AABBShapeComponent const,
        ::StateVectorComponent const> const&              vehicleView,
    ::EntityModifier<::TeleportToRequestComponent> const& modifier,
    ::IConstBlockSource const&                            region
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createMakeNonPlayerPassengerExitSystem();

MCNAPI ::TickingSystemWithInfo createMakePlayerPassengerExitSystem();
#endif
// NOLINTEND

} // namespace ExitVehicleLookDirectionSystem
