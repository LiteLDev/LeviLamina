#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ElytraFlightTimeTicksComponent;
struct PlayerActionComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
struct Tick;
template <typename T0> class optional_ref;
template <typename... T0> class EntityModifier;
// clang-format on

namespace StartGlidingActionSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void doStartGlidingAction(
    ::StrictEntityContext const&                                       context,
    ::PlayerActionComponent const&                                     playerActionComponent,
    ::ActorDataFlagComponent&                                          actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent&                                    dirtyFlagsComponent,
    ::optional_ref<::ElytraFlightTimeTicksComponent>                   elytraFlightTimeTicksComponent,
    ::Tick const&                                                      currentTick,
    ::EntityModifier<::ShouldUpdateBoundingBoxRequestComponent> const& mod
);
// NOLINTEND

} // namespace StartGlidingActionSystemImpl
