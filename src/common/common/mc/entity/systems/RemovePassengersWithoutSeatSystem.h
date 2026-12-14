#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class RideableComponent;
class StrictEntityContext;
struct StopRidingRequestComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
struct VehicleComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

class RemovePassengersWithoutSeatSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static void removePassengersWithoutSeat(
        ::StrictEntityContext&,
        ::RideableComponent const&                            rideableComponent,
        ::VehicleComponent&                                   vehicleComponent,
        ::EntityModifier<::StopRidingRequestComponent> const& modifier
    );
#endif
    // NOLINTEND
};
