#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ICameraAPI;
namespace MinecraftCamera { struct CameraEntityStateComponent; }
namespace MinecraftCamera { struct CameraLookAtPositionComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraUpdateEntityStateSystem {

// functions
// NOLINTBEGIN
MCNAPI void updateCameraEntityState(
    ::MinecraftCamera::CameraLookAtPositionComponent const& lookAtPosComp,
    ::MinecraftCamera::CameraEntityStateComponent&          cachedComp,
    ::ICameraAPI const&                                     cameraAPI
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraUpdateEntityStateSystem
