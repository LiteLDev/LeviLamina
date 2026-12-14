#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ActorRotationComponent;
struct LocalMoveVelocityComponent;
struct MobTravelComponent;
struct PassengerComponent;
struct PassengerYRotLimitComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
struct VehicleInputIntentComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace DesiredMoveDirectionSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void doPassengerTick(
    ::entt::type_list<::Include<::MobTravelComponent>>,
    ::ActorRotationComponent const& vehicleRotation,
    ::VehicleInputIntentComponent&  vehicleInputIntentComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::PassengerComponent>,
        ::ActorRotationComponent const,
        ::LocalMoveVelocityComponent const> const& passengerView,
    ::ViewT<::StrictEntityContext, ::Include<::PassengerComponent>, ::PassengerYRotLimitComponent const> const&
        passengerRotLimitView
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createPassengerSystem();

MCNAPI ::TickingSystemWithInfo createVehicleSystem();
#endif
// NOLINTEND

} // namespace DesiredMoveDirectionSystem
