#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ICameraAPI;
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraLookAtComponent; }
// clang-format on

namespace CameraLookAtSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void _lookAtSystem(
    ::MinecraftCamera::CameraComponent&       cameraComponent,
    ::MinecraftCamera::CameraLookAtComponent& lookatComponent,
    ::ICameraAPI&                             cameraAPI,
    float                                     frameInterpolation
);

MCNAPI void _setDefaultLookAtTarget(::MinecraftCamera::CameraLookAtComponent& lookAtComponent, ::ICameraAPI& cameraAPI);
// NOLINTEND

} // namespace CameraLookAtSystemUtil
