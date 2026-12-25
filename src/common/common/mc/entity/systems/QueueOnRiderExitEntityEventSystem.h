#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class RideableComponent;
class StrictEntityContext;
struct ExecuteEntityEventRequestComponent;
struct PassengerComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace QueueOnRiderExitEntityEventSystem {

// functions
// NOLINTBEGIN
MCNAPI void queueRequest(
    ::PassengerComponent const&                                                                     passengerComponent,
    ::ViewT<::StrictEntityContext, ::Include<::VehicleComponent>, ::RideableComponent const> const& vehicleView,
    ::EntityModifier<::ExecuteEntityEventRequestComponent> const&                                   modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace QueueOnRiderExitEntityEventSystem
