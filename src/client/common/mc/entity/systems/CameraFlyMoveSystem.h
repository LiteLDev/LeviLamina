#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/deps/minecraft_camera/ICameraAPI.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraFlyMoveComponent; }
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraFlyMoveSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _flyMoveSystem(
    ::MinecraftCamera::CameraFlyMoveComponent const& flyMoveComponent,
    ::MinecraftCamera::CameraComponent&              cameraComponent,
    ::ICameraAPI::CameraMovementData const&          cameraMovementInformation,
    float                                            deltaTime
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraFlyMoveSystem
