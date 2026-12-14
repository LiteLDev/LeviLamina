#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorTickNeededComponent;
class StrictEntityContext;
class UpdateAndRenderThrottleComponent;
struct MovementInterpolatorComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace UpdateAndRenderThrottleUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _runClientPlayerDisplayThrottleTick(
    ::StrictEntityContext                               entity,
    ::UpdateAndRenderThrottleComponent&                 throttleComponent,
    ::Optional<::MovementInterpolatorComponent>         interpolatorComponent,
    ::EntityModifier<::ActorTickNeededComponent> const& mod
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _runClientPlayerDisplayThrottleTick(
    ::StrictEntityContext                               entity,
    ::UpdateAndRenderThrottleComponent&                 throttleComponent,
    ::Optional<::MovementInterpolatorComponent>         interpolatorComponent,
    ::EntityModifier<::ActorTickNeededComponent> const& mod
);
#endif
// NOLINTEND

} // namespace UpdateAndRenderThrottleUtils
