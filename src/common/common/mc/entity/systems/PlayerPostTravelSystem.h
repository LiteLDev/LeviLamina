#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
struct ActorDataFlagComponent;
struct CurrentTickComponent;
struct ElytraFlightTimeTicksComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace PlayerPostTravelSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void doServerPlayerPostTravel(
    ::ActorDataFlagComponent const&         synchedActorData,
    ::ElytraFlightTimeTicksComponent const& elytraFlightTimeTicks,
    ::StateVectorComponent const&           stateVector,
    ::ActorOwnerComponent&                  actorOwner,
    ::CurrentTickComponent const&           currentTick
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createGlidingGameEventSystem();

MCNAPI void doServerPlayerPostTravel(
    ::ActorDataFlagComponent const&         synchedActorData,
    ::ElytraFlightTimeTicksComponent const& elytraFlightTimeTicks,
    ::StateVectorComponent const&           stateVector,
    ::ActorOwnerComponent&                  actorOwner,
    ::CurrentTickComponent const&           currentTick
);
#endif
// NOLINTEND

} // namespace PlayerPostTravelSystem
