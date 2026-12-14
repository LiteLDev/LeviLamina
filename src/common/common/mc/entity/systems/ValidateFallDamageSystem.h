#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct EventingDispatcherComponent;
struct EventingRequestQueueComponent;
struct FallDamageResultComponent;
struct PassengerComponent;
struct ServerPlayerCurrentMovementComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleInputIntentComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
// clang-format on

namespace ValidateFallDamageSystem {

// functions
// NOLINTBEGIN
MCNAPI void doValidateFallDamage(
    ::EventingDispatcherComponent const&                            eventingDispatcherComponent,
    ::Optional<::ServerPlayerCurrentMovementComponent const> const& serverPlayerCurrentMovementComponent,
    ::Optional<::FallDamageResultComponent const> const&            playerFallDamageResultComponent,
    ::Optional<::PassengerComponent const> const&                   passengerComponent,
    ::ViewT<::StrictEntityContext, ::VehicleInputIntentComponent const, ::FallDamageResultComponent const> const&
                                                                           vehicleView,
    ::ViewT<::StrictEntityContext, ::EventingRequestQueueComponent> const& requestQueueView
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace ValidateFallDamageSystem
