#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraCustomFovComponent; }
namespace MinecraftCamera { struct CameraCustomFovEaseComponent; }
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraFOVSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void _tickCameraCustomFOVEase(
    ::StrictEntityContext const&                       entity,
    ::MinecraftCamera::CameraComponent&                camComponent,
    ::MinecraftCamera::CameraCustomFovComponent const& camCustomFovComp,
    ::MinecraftCamera::CameraCustomFovEaseComponent&   camCustomFovEaseComp,
    ::EntityModifier<
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent> const& modifier,
    float                                                       deltaTime
);
// NOLINTEND

} // namespace CameraFOVSystemUtil
