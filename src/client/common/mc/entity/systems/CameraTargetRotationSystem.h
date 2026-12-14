#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace MinecraftCamera { struct CameraTargetComponent; }
namespace MinecraftCamera { struct CameraTargetSettingsComponent; }
namespace MinecraftCamera { struct TargetCameraOrientationComponent; }
namespace MinecraftCamera { struct TargetCameraRotationSpeedComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraTargetRotationSystem {

// functions
// NOLINTBEGIN
MCNAPI void resetTargetCameraWithNoRotationSpeed(
    ::MinecraftCamera::CameraTargetComponent&            targetComp,
    ::MinecraftCamera::CameraTargetSettingsComponent&    targetSettingsComp,
    ::MinecraftCamera::TargetCameraOrientationComponent& targetCamOrientationComp
);

MCNAPI void targetWithRotationSpeed(
    ::MinecraftCamera::CameraTargetComponent&              targetComp,
    ::MinecraftCamera::CameraTargetSettingsComponent&      targetSettingsComp,
    ::MinecraftCamera::TargetCameraRotationSpeedComponent& targetCamRotSpeedComp,
    ::MinecraftCamera::TargetCameraOrientationComponent&   targetOrientationComp,
    float                                                  deltaT
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraTargetRotationSystem
