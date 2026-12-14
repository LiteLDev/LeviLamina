#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct BlockMovementSlowdownAppliedComponent;
struct BlockMovementSlowdownMultiplierComponent;
struct MobEffectsComponent;
struct MovementAbilitiesComponent;
#endif
struct TickingSystemWithInfo;
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace BlockMovementSlowdownMultiplierSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createAdjustFallDistanceSystem();

MCNAPI ::TickingSystemWithInfo createImmunePlayerSystem();

MCNAPI ::TickingSystemWithInfo createImmuneWitherBossSystem();

MCNAPI ::TickingSystemWithInfo createWeavingMobSystem();

#if !defined(LL_PLAT_A)
MCNAPI void tickImmunePlayer(
    ::StrictEntityContext const&                                     entity,
    ::BlockMovementSlowdownMultiplierComponent&                      blockMovementSlowdownMultiplierComponent,
    ::MovementAbilitiesComponent const&                              abilitiesComponent,
    ::EntityModifier<::BlockMovementSlowdownAppliedComponent> const& modifier
);

MCNAPI void tickImmuneSlowdown(
    ::StrictEntityContext const&                                     entity,
    ::BlockMovementSlowdownMultiplierComponent&                      blockMovementSlowdownMultiplierComponent,
    ::EntityModifier<::BlockMovementSlowdownAppliedComponent> const& modifier
);

MCNAPI void tickWeavingSlowdownOverride(
    ::StrictEntityContext const&,
    ::BlockMovementSlowdownMultiplierComponent& blockMovementSlowdownMultiplierComponent,
    ::MobEffectsComponent const&                mobEffectsComponent
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createApplySlowdownOnMoveSystem();

MCNAPI ::TickingSystemWithInfo createCleanupSystem();
#endif
// NOLINTEND

} // namespace BlockMovementSlowdownMultiplierSystem
