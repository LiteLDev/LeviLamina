#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataControllingSeatIndexComponent;
struct ActorDataFlagComponent;
struct AirSpeedComponent;
struct CanVehicleSprintFlagComponent;
struct MovementAttributesComponent;
struct MovementSpeedComponent;
struct PlayerComponent;
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
// clang-format on

namespace MobTravelUpdateSpeedsSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void doUpdateMovementSpeed(
    ::StrictEntityContext const&                                          context,
    ::ActorDataFlagComponent const&                                       actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const&                       controllingSeatIndexComponent,
    ::VehicleComponent const&                                             vehicleComponent,
    ::AirSpeedComponent&                                                  flySpeedComponent,
    ::MovementAttributesComponent const&                                  movementAttributesComponent,
    ::MovementSpeedComponent&                                             movementSpeedComponent,
    ::Optional<::CanVehicleSprintFlagComponent const>                     canVehicleSprintFlag,
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>> const&   players,
    ::ViewT<::StrictEntityContext, ::ActorDataFlagComponent const> const& actorDataView
);
// NOLINTEND

} // namespace MobTravelUpdateSpeedsSystemImpl
