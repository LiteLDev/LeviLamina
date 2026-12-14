#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct CameraActivationEvent;
struct CameraForceCutEvent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace UpdatePlayerFromCameraSystem {

// functions
// NOLINTBEGIN
MCNAPI void handleCameraActivation(::EntityRegistry& registry, ::CameraActivationEvent const& activateCameraEvent);

MCNAPI void handleCameraCut(::EntityRegistry& registry, ::CameraForceCutEvent const&);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace UpdatePlayerFromCameraSystem
