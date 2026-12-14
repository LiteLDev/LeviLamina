#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ItemInUseComponent;
struct ItemInUseTicksDuringMovementComponent;
#endif
struct TickingSystemWithInfo;
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace ItemInUseComponentRemoveSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _tickItemInUseComponentRemoveSystem(
    ::StrictEntityContext const&                                                           entity,
    ::ActorDataFlagComponent const&                                                        actorDataFlagComponent,
    ::EntityModifier<::ItemInUseComponent, ::ItemInUseTicksDuringMovementComponent> const& modifier
);
#endif

MCNAPI ::TickingSystemWithInfo createRemoveItemInUseSystem();

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createStartOrStopUsingItemSystem();
#endif
// NOLINTEND

} // namespace ItemInUseComponentRemoveSystem
