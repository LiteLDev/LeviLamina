#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataSeatOffsetComponent;
struct ActorHeadRotationComponent;
struct ActorSetPositionRequestComponent;
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct PassengerYRotLimitComponent;
struct PassengersToPositionComponent;
struct RenderPositionComponent;
struct RenderRotationComponent;
struct SynchedActorDataComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class OptionalGlobal;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace VehicleClientPositionPassenger {

// functions
// NOLINTBEGIN
MCNAPI void setPositionRequestSystem(
    ::ViewT<::StrictEntityContext, ::ActorDataSeatOffsetComponent const> const& passengerView,
    ::ViewT<::StrictEntityContext, ::RenderPositionComponent const, ::RenderRotationComponent const> const& vehicleView,
    ::OptionalGlobal<::PassengersToPositionComponent> const&    passengersToPositionComponent,
    ::EntityModifier<::ActorSetPositionRequestComponent> const& modifier
);

MCNAPI void setRotationLockSystem(
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::MobFlagComponent>,
        ::SynchedActorDataComponent const,
        ::ActorHeadRotationComponent const,
        ::MobBodyRotationComponent,
        ::PassengerYRotLimitComponent> const&                              passengerView,
    ::ViewT<::StrictEntityContext, ::RenderRotationComponent const> const& vehicleView,
    ::OptionalGlobal<::PassengersToPositionComponent> const&               passengersToPositionComponent
);
// NOLINTEND

} // namespace VehicleClientPositionPassenger
