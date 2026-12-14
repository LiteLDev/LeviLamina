#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorHeadInWaterFlagComponent;
struct ActorRotationComponent;
struct MovementAbilitiesComponent;
struct PlayerActionComponent;
struct PlayerInputRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct WasInWaterFlagComponent;
template <typename T0> class Optional;
// clang-format on

namespace SwimTriggerSystem {

// functions
// NOLINTBEGIN
MCNAPI void doTick(
    ::StrictEntityContext const&,
    ::AABBShapeComponent const&                       aabb,
    ::MovementAbilitiesComponent const&               abilities,
    ::ActorRotationComponent const&                   rotation,
    ::ActorDataFlagComponent const&                   actorData,
    ::PlayerInputRequestComponent const&              request,
    ::PlayerActionComponent&                          playerAction,
    ::Optional<::ActorHeadInWaterFlagComponent const> headInWater,
    ::Optional<::WasInWaterFlagComponent const>       wasInWater,
    ::IConstBlockSource const&                        region
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace SwimTriggerSystem
