#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ActorHeadRotationComponent;
struct ActorRotationComponent;
struct MobBodyRotationComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace MobSetPreviousRotSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _setPreviousRotation(
    ::StrictEntityContext&,
    ::ActorHeadRotationComponent& actorHeadRotation,
    ::ActorRotationComponent&     actorRotation,
    ::MobBodyRotationComponent&   mobBodyRotation
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace MobSetPreviousRotSystem
