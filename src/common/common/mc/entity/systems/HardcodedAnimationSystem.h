#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct BlazeFlagComponent;
struct DynamicRenderOffsetComponent;
struct LavaSlimeFlagComponent;
struct MobAnimationComponent;
struct MobBodyRotationComponent;
struct MobHurtTimeComponent;
struct MobIsJumpingFlagComponent;
struct MobWalkAnimationComponent;
struct OnFireComponent;
struct PassengerComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0> class Optional;
// clang-format on

namespace HardcodedAnimationSystem {

// functions
// NOLINTBEGIN
MCNAPI void doHardcodedAnimation(
    ::StrictEntityContext const&,
    ::MobAnimationComponent&                         mobAnim,
    ::MobWalkAnimationComponent&                     mobWalkAnimation,
    ::StateVectorComponent const&                    stateVector,
    ::MobBodyRotationComponent const&                bodyRot,
    ::MobHurtTimeComponent const&                    mobHurtTime,
    ::ActorDataFlagComponent const&                  syncedActorData,
    ::Optional<::DynamicRenderOffsetComponent const> dynamicRenderOffset,
    ::Optional<::BlazeFlagComponent const>           blaze,
    ::Optional<::LavaSlimeFlagComponent const>       lavaSlime,
    ::Optional<::OnFireComponent const>              onFire,
    ::Optional<::PassengerComponent const>           passenger,
    ::Optional<::MobIsJumpingFlagComponent const>    isJumping
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace HardcodedAnimationSystem
