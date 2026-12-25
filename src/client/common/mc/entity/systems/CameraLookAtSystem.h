#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct CameraActivationEvent;
struct CameraEntityCreationCompletedEvent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraLookAtSystem {

// functions
// NOLINTBEGIN
MCNAPI void handleLookAtTargetInit(::EntityRegistry& registry, ::CameraEntityCreationCompletedEvent const&);

MCNAPI void handleStartLookAt(::EntityRegistry& registry, ::CameraActivationEvent const& activateCameraEvent);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraLookAtSystem
