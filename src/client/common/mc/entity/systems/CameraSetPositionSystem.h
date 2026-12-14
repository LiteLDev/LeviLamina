#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraTargetComponent; }
namespace MinecraftCamera { struct TargetCameraOrientationComponent; }
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraSetPositionSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _targetTick(
    ::MinecraftCamera::CameraTargetComponent&            targetComp,
    ::MinecraftCamera::CameraComponent&                  camComp,
    ::MinecraftCamera::TargetCameraOrientationComponent& targetOrientationComp
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraSetPositionSystem
