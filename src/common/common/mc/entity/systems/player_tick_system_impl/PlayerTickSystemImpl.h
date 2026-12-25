#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorMovementTickNeededComponent;
struct PassengerComponent;
struct ServerPlayerMovementComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace PlayerTickSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void _addMovementTickNeededForCatchup(
    ::StrictEntityContext const&                                entity,
    ::ServerPlayerMovementComponent const&                      serverPlayerMovement,
    ::Optional<::PassengerComponent const> const&               passengerComponent,
    ::EntityModifier<::ActorMovementTickNeededComponent> const& modifier
);
// NOLINTEND

} // namespace PlayerTickSystemImpl
