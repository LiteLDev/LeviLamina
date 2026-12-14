#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class RideableComponent;
class StrictEntityContext;
struct PassengerComponent;
struct PositionPassengerRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
// clang-format on

class VehicleServerMolangSeatPositionSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tickActor(
        ::StrictEntityContext&,
        ::PassengerComponent const&          passengerComponent,
        ::ActorOwnerComponent&               actorComponent,
        ::PositionPassengerRequestComponent& positionPassengerRequestComponent,
        ::ViewT<::StrictEntityContext, ::RideableComponent const, ::VehicleComponent const> const& vehicleView
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
