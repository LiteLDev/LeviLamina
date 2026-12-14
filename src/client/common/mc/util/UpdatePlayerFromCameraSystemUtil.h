#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class LocalPlayer;
class Vec3;
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct RedirectCameraInputComponent; }
namespace VanillaCamera { struct UpdatePlayerFromCameraComponent; }
template <typename T0> class Optional;
// clang-format on

namespace UpdatePlayerFromCameraSystemUtil {

// functions
// NOLINTBEGIN
MCNAPI void _updateFromPlayer(
    ::EntityContext&                                  entity,
    ::MinecraftCamera::CameraComponent&               cameraComponent,
    ::VanillaCamera::UpdatePlayerFromCameraComponent& updateFromCameraComponent,
    ::Vec3 const&                                     lookDirection
);

MCNAPI void _updatePlayer(
    ::MinecraftCamera::CameraComponent const&               cameraComponent,
    ::VanillaCamera::UpdatePlayerFromCameraComponent const& updateFromCameraComponent,
    ::LocalPlayer&                                          player
);

MCNAPI void _updatePlayerOrRedirect(
    ::MinecraftCamera::CameraComponent const&                          cameraComponent,
    ::Optional<::VanillaCamera::UpdatePlayerFromCameraComponent const> updateFromCameraComponent,
    ::Optional<::MinecraftCamera::RedirectCameraInputComponent const>  redirectInputComponent,
    ::LocalPlayer&                                                     player,
    bool&                                                              redirect
);
// NOLINTEND

} // namespace UpdatePlayerFromCameraSystemUtil
