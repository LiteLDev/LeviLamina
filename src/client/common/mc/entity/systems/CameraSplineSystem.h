#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct CameraAnimationDataComponent; }
namespace MinecraftCamera { struct CameraAnimationStorageComponent; }
namespace MinecraftCamera { struct CameraCalculateAnimationComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraSetUpAnimationComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraSplineSystem {

// functions
// NOLINTBEGIN
MCNAPI void applyCameraAnimation(
    ::StrictEntityContext const&                           entity,
    ::MinecraftCamera::CameraComponent&                    cameraComp,
    ::MinecraftCamera::CameraAnimationDataComponent const& animationDataComp,
    ::EntityModifier<
        ::MinecraftCamera::CameraCalculateAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier
);

MCNAPI void calculateCameraAnimation(
    ::StrictEntityContext const&                        entity,
    ::MinecraftCamera::CameraAnimationDataComponent&    animationDataComp,
    ::MinecraftCamera::CameraAnimationStorageComponent& animationStorageComp,
    ::EntityModifier<
        ::MinecraftCamera::CameraCalculateAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier,
    float                                                          deltaT
);

MCNAPI void setupCameraAnimation(
    ::StrictEntityContext const&                        entity,
    ::MinecraftCamera::CameraAnimationDataComponent&    camAnimDataComp,
    ::MinecraftCamera::CameraAnimationStorageComponent& camAnimStorageComp,
    ::EntityModifier<
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraCalculateAnimationComponent> const& setupMod
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraSplineSystem
