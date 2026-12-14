#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct PlayerActionComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace StopGlidingActionSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI bool doStopGlidingAction(
    ::StrictEntityContext const&                                       context,
    ::PlayerActionComponent const&                                     playerActionComponent,
    ::ActorDataFlagComponent&                                          actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent&                                    dirtyFlagsComponent,
    ::EntityModifier<::ShouldUpdateBoundingBoxRequestComponent> const& mod
);
// NOLINTEND

} // namespace StopGlidingActionSystemImpl
