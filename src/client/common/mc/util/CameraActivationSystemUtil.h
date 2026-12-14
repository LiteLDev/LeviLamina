#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct ActiveCameraComponent; }
namespace MinecraftCamera { struct CameraActivationRequestComponent; }
namespace MinecraftCamera { struct OverrideCameraComponent; }
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace CameraActivationSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::StrictEntityContext> chooseCamera(
    ::ViewT<::StrictEntityContext, ::Include<::MinecraftCamera::OverrideCameraComponent const>> const&
        overrideCameraView,
    ::ViewT<::StrictEntityContext, ::MinecraftCamera::CameraActivationRequestComponent const> const&
        cameraActivationRequestView
);

MCNAPI void moveActiveCameraComponent(
    ::StrictEntityContext&                                                                           cameraEntity,
    ::ViewT<::StrictEntityContext, ::Include<::MinecraftCamera::ActiveCameraComponent const>> const& activeCameraView,
    ::EntityModifier<::MinecraftCamera::ActiveCameraComponent> const&                                modifer
);
// NOLINTEND

} // namespace CameraActivationSystemUtil
