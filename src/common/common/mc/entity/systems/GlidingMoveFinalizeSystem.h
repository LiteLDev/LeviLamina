#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct GlidingCollisionDamageComponent;
struct GlidingTravelFlagComponent;
struct HorizontalCollisionFlagComponent;
struct MobFlagComponent;
struct MoveRequestComponent;
struct StateVectorComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace GlidingMoveFinalizeSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _tickCollisionDamageCalculate(
    ::entt::type_list<::Include<::GlidingTravelFlagComponent, ::HorizontalCollisionFlagComponent, ::MobFlagComponent>>,
    ::StrictEntityContext const&                               entity,
    ::MoveRequestComponent const&                              moveRequest,
    ::StateVectorComponent const&                              stateVectorComponent,
    ::EntityModifier<::GlidingCollisionDamageComponent> const& modifier
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createCollisionDamageCalculateSystem();

MCNAPI ::TickingSystemWithInfo createCollisionDamageHurtSystem();
#endif
// NOLINTEND

} // namespace GlidingMoveFinalizeSystem
