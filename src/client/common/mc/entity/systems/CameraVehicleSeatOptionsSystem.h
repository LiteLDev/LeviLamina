#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IVanillaCameraAPI;
class StrictEntityContext;
namespace MinecraftCamera { struct CameraAttachComponent; }
namespace MinecraftCamera { struct SeatCameraRelaxDistanceSmoothingOverrideComponent; }
namespace MinecraftCamera { struct SeatThirdPersonCameraRadiusOverrideComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraVehicleSeatOptionsSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickVehicleRotation(
    ::StrictEntityContext const&                    entity,
    ::MinecraftCamera::CameraAttachComponent const& cameraAttachComponent,
    ::EntityModifier<
        ::MinecraftCamera::SeatCameraRelaxDistanceSmoothingOverrideComponent,
        ::MinecraftCamera::SeatThirdPersonCameraRadiusOverrideComponent> const& modifier,
    ::IVanillaCameraAPI const&                                                  cameraApi
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraVehicleSeatOptionsSystem
