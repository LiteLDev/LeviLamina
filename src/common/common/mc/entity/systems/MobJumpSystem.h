#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class JumpControlComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorHeadInWaterFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct ImmuneToLavaDragComponent;
struct JumpFromGroundRequestComponent;
struct MobEffectsComponent;
struct MobJumpComponent;
struct OnGroundFlagComponent;
struct PlayerComponent;
struct SquidFlagComponent;
struct StateVectorComponent;
struct SubBBsComponent;
struct SwimAmountComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct WasInWaterFlagComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace MobJumpSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void doJumpFromGround(
    ::StrictEntityContext const&                              context,
    ::MobJumpComponent&                                       mobJumpComponent,
    ::EntityModifier<::JumpFromGroundRequestComponent> const& mod
);
#endif

MCNAPI void doMobJumpSystem(
    ::StrictEntityContext const&                                   context,
    ::Optional<::JumpControlComponent const>                       jumpControl,
    ::Optional<::OnGroundFlagComponent const>                      onGround,
    ::Optional<::PlayerComponent const>                            isPlayer,
    ::Optional<::SquidFlagComponent const>                         isSquid,
    ::Optional<::WasInWaterFlagComponent const>                    isInWater,
    ::Optional<::ActorHeadInWaterFlagComponent const>              breathingPointInWater,
    ::Optional<::CanStandOnPowderSnowComponent const>              canStandOnPowderSnow,
    ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const> canStandOnPowderSnowFromEquipment,
    ::Optional<::ImmuneToLavaDragComponent const>                  isImmuneToLavaDrag,
    ::AABBShapeComponent const&                                    aabbShape,
    ::SwimAmountComponent const&                                   swimAmount,
    ::MobEffectsComponent const&                                   mobEffects,
    ::SubBBsComponent const&                                       subBBs,
    ::ActorDataFlagComponent const&                                synchedActorData,
    ::MobJumpComponent&                                            mobJump,
    ::StateVectorComponent&                                        stateVector,
    ::EntityModifier<::JumpFromGroundRequestComponent> const&      entityModifier,
    ::IConstBlockSource const&                                     region
);

#if !defined(LL_PLAT_A)
MCNAPI void doResetNoJumpDelaySystem(::StrictEntityContext const&, ::MobJumpComponent& mobJumpComponent);
#endif

MCNAPI void doSwimmerSwimUp(
    ::Optional<::JumpControlComponent const> const& jumpControl,
    ::Optional<::SquidFlagComponent const> const&   isSquid,
    ::MobEffectsComponent const&                    mobEffects,
    ::MobJumpComponent&                             mobJump,
    ::StateVectorComponent&                         stateVector
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createCleanupSystem();

MCNAPI ::TickingSystemWithInfo createDecrementNoJumpDelaySystem();

MCNAPI ::TickingSystemWithInfo createMobJumpSystem();

MCNAPI ::TickingSystemWithInfo createResetNoJumpDelaySystem();
#endif
// NOLINTEND

} // namespace MobJumpSystem
