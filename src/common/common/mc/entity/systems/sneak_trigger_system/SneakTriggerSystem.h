#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BaseGameVersion;
#endif
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct BaseGameVersionComponent;
struct ExternalDataInterface;
struct MoveInputComponent;
struct PassengerComponent;
struct PlayerActionComponent;
struct PlayerInputRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct WasInWaterFlagComponent;
template <typename T0> class Optional;
template <typename T0> class OptionalGlobal;
// clang-format on

namespace SneakTriggerSystem {

// functions
// NOLINTBEGIN
MCNAPI void doIntentTick(
    ::StrictEntityContext const&,
    ::MoveInputComponent const&                               moveInput,
    ::ActorGameTypeComponent const&                           actorGameType,
    ::PlayerInputRequestComponent const&                      playerInputRequest,
    ::ActorDataFlagComponent const&                           actorDataFlag,
    ::PlayerActionComponent&                                  actions,
    ::Optional<::WasInWaterFlagComponent const>               wasInWaterFlag,
    ::Optional<::PassengerComponent const>                    passenger,
    ::OptionalGlobal<::BaseGameVersionComponent const> const& baseGameVersion,
    ::ExternalDataInterface const&                            externalDataInterface
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createActionSystem();

MCNAPI ::TickingSystemWithInfo createIntentSystem();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::BaseGameVersion const& CRAWLING_ENABLED_VERSION();
#endif
// NOLINTEND

} // namespace SneakTriggerSystem
