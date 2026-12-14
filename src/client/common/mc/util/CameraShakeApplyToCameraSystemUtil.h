#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ICameraAPI;
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraShakeSupportComponent; }
// clang-format on

namespace CameraShakeApplyToCameraSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void _applyShake(
    ::MinecraftCamera::CameraShakeSupportComponent const& shakeComponent,
    ::MinecraftCamera::CameraComponent&                   cameraComponent,
    ::ICameraAPI const&                                   cameraAPI
);
// NOLINTEND

} // namespace CameraShakeApplyToCameraSystemUtil
