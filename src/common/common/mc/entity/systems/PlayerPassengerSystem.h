#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ActorTickNeededComponent;
class EntityId;
struct PassengerComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace PlayerPassengerSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tick(
    ::ActorTickNeededComponent&                                     actorTickNeeded,
    ::PassengerComponent const&                                     passenger,
    ::EntityModifier<::EntityId, ::ActorTickNeededComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace PlayerPassengerSystem
