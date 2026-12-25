#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct DebugCameraComponent; }
struct TickingSystemWithInfo;
template <typename T0> class Optional;
// clang-format on

namespace DebugCameraSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickCaptureCameraState(
    ::StrictEntityContext const&,
    ::MinecraftCamera::DebugCameraComponent const& debugCameraComponent,
    ::Optional<::MinecraftCamera::CameraComponent> cameraComponent,
    ::MinecraftCamera::CameraComponent*            gameCameraComponent,
    bool&                                          debugCameraExists
);

MCNAPI ::TickingSystemWithInfo createSystem();
// NOLINTEND

} // namespace DebugCameraSystem
