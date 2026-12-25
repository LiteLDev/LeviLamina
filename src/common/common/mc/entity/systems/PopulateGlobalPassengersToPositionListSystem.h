#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct PassengerComponent;
struct PassengersToPositionComponent;
struct PositionPassengerRequestComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
#endif
// clang-format on

struct PopulateGlobalPassengersToPositionListSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _populateList(
        ::ViewT<::StrictEntityContext, ::VehicleComponent const, ::Exclude<::PassengerComponent>> const& rootVehicles,
        ::ViewT<::StrictEntityContext, ::VehicleComponent const> const&                                  vehicles,
        ::ViewT<::StrictEntityContext, ::Include<::PositionPassengerRequestComponent>> const& flaggedPassengers,
        ::ViewT<::StrictEntityContext, ::PassengerComponent const> const&                     passengers,
        ::PassengersToPositionComponent&                                                      destination
    );

    MCNAPI static void _removeRequestsFromBrokenLinks(
        ::ViewT<::StrictEntityContext, ::VehicleComponent const> const&                       vehicles,
        ::ViewT<::StrictEntityContext, ::Include<::PositionPassengerRequestComponent>> const& flaggedPassengers,
        ::ViewT<::StrictEntityContext, ::PassengerComponent const> const&                     passengers,
        ::EntityModifier<::PositionPassengerRequestComponent> const&                          modifier
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
