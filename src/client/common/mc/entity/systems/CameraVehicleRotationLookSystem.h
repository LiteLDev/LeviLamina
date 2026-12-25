#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IVanillaCameraAPI;
class StrictEntityContext;
namespace MinecraftCamera { struct CameraAttachComponent; }
namespace MinecraftCamera { struct CameraDirectLookComponent; }
namespace MinecraftCamera { struct CameraOrbitComponent; }
namespace VanillaCamera { struct CameraVehicleRotationComponent; }
namespace VanillaCamera { struct UpdatePlayerFromCameraComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraVehicleRotationLookSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickVehicleRotation(
    ::StrictEntityContext const&                                             entity,
    ::MinecraftCamera::CameraAttachComponent const&                          cameraAttachComponent,
    ::Optional<::VanillaCamera::UpdatePlayerFromCameraComponent const>       updatePlayerFromCameraComponent,
    ::Optional<::VanillaCamera::CameraVehicleRotationComponent>              vehicleRotationComponent,
    ::Optional<::MinecraftCamera::CameraDirectLookComponent>                 cameraDirectLookComponent,
    ::Optional<::MinecraftCamera::CameraOrbitComponent>                      cameraOrbitComponent,
    ::IVanillaCameraAPI const&                                               cameraApi,
    ::EntityModifier<::VanillaCamera::CameraVehicleRotationComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraVehicleRotationLookSystem
