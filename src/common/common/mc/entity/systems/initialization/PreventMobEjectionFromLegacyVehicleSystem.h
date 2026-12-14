#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class RideableComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct KeepRidingEvenIfTooLargeForVehicleFlagComponent;
struct PassengerComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

class PreventMobEjectionFromLegacyVehicleSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _preventEjectionIfNeeded(
        ::StrictEntityContext&                                                     strictEntityContext,
        ::PassengerComponent const&                                                passengerComponent,
        ::AABBShapeComponent const&                                                aabbShapeComponent,
        ::ViewT<::StrictEntityContext, ::RideableComponent const> const&           vehicleView,
        ::EntityModifier<::KeepRidingEvenIfTooLargeForVehicleFlagComponent> const& modifier
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
