#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/camera/controlscheme/Scheme.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
namespace MinecraftCamera { struct RedirectCameraInputComponent; }
template <typename... T0> class EntityModifier;
// clang-format on

namespace CurrentInputCameraSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void _handleFixedBoomCamera(
    ::EntityRegistry&                                                        entReg,
    ::EntityModifier<::MinecraftCamera::RedirectCameraInputComponent> const& mod,
    ::ControlScheme::Scheme                                                  scheme
);

MCNAPI void _handleStationaryCameras(
    ::EntityRegistry&                                                        entReg,
    ::EntityModifier<::MinecraftCamera::RedirectCameraInputComponent> const& mod,
    ::ControlScheme::Scheme                                                  scheme
);
// NOLINTEND

} // namespace CurrentInputCameraSystemUtil
