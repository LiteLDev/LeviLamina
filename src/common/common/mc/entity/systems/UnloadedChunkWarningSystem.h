#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct ActorRotationComponent;
struct DisplayObjectMessageRequestComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct UnloadedChunkTimerComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace UnloadedChunkWarningSystem {

// functions
// NOLINTBEGIN
MCNAPI void tickEntity(
    ::StrictEntityContext const&                                                                   entity,
    ::StateVectorComponent const&                                                                  stateVector,
    ::ActorRotationComponent const&                                                                actorRotation,
    ::UnloadedChunkTimerComponent&                                                                 unloadedChunkTimer,
    ::EntityModifier<::DisplayObjectMessageRequestComponent, ::UnloadedChunkTimerComponent> const& modifier,
    ::IConstBlockSource const&                                                                     region
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace UnloadedChunkWarningSystem
