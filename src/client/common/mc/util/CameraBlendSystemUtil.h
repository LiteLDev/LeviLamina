#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class StrictEntityContext;
namespace MinecraftCamera { struct CameraBlendStateComponent; }
namespace MinecraftCamera { struct CameraComponent; }
template <typename T0, typename... T1> class ViewT;
// clang-format on

namespace CameraBlendSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void _activateCameraBlend(
    ::MinecraftCamera::CameraComponent const&     blendedCamera,
    ::MinecraftCamera::CameraBlendStateComponent& blendState,
    ::EntityContext&                              newActiveCamera,
    ::EasingType                                  easingType,
    float                                         easingTime
);

MCNAPI void _activateCameraImmediate(
    ::MinecraftCamera::CameraBlendStateComponent&                                   blendStateComponent,
    ::MinecraftCamera::CameraComponent&                                             blendedCamera,
    ::ViewT<::StrictEntityContext, ::MinecraftCamera::CameraComponent const> const& activeCameraView,
    ::EntityContext&                                                                newActiveCamera
);

MCNAPI void _blendTick(
    ::MinecraftCamera::CameraComponent&           blendedCamera,
    ::MinecraftCamera::CameraBlendStateComponent& blendState,
    float                                         deltaTime
);

MCNAPI void _cancelCurrentBlend(
    ::MinecraftCamera::CameraBlendStateComponent&                                   blendState,
    ::MinecraftCamera::CameraComponent&                                             blendedCamera,
    ::ViewT<::StrictEntityContext, ::MinecraftCamera::CameraComponent const> const& activeCameraView
);
// NOLINTEND

} // namespace CameraBlendSystemUtil
