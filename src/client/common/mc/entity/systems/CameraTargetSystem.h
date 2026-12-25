#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ICameraAPI;
class StrictEntityContext;
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraInstructionComponent; }
namespace MinecraftCamera { struct CameraTargetComponent; }
namespace MinecraftCamera { struct CameraTargetSettingsComponent; }
namespace MinecraftCamera { struct TargetCameraOutOfRangeComponent; }
namespace MinecraftCamera { struct TargetCameraRotationLimitComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraTargetSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void doDefaultTarget(
    ::StrictEntityContext const&                                            entity,
    ::MinecraftCamera::CameraComponent&                                     camComp,
    ::MinecraftCamera::CameraTargetComponent&                               targetComp,
    ::MinecraftCamera::CameraInstructionComponent&                          camInstructionComp,
    ::MinecraftCamera::CameraTargetSettingsComponent&                       targetSettingsComp,
    ::Optional<::MinecraftCamera::TargetCameraRotationLimitComponent const> rotLimitComp,
    ::EntityModifier<
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraOutOfRangeComponent> const& mod,
    ::ICameraAPI const&                                            cameraAPI,
    float                                                          frameInterpolation
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void doDefaultTarget(
    ::StrictEntityContext const&                                            entity,
    ::MinecraftCamera::CameraComponent&                                     camComp,
    ::MinecraftCamera::CameraTargetComponent&                               targetComp,
    ::MinecraftCamera::CameraInstructionComponent&                          camInstructionComp,
    ::MinecraftCamera::CameraTargetSettingsComponent&                       targetSettingsComp,
    ::Optional<::MinecraftCamera::TargetCameraRotationLimitComponent const> rotLimitComp,
    ::EntityModifier<
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraOutOfRangeComponent> const& mod,
    ::ICameraAPI const&                                            cameraAPI,
    float const                                                    frameInterpolation
);

MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraTargetSystem
