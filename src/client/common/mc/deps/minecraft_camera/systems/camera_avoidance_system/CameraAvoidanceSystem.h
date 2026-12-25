#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class ICameraAPI;
class StrictEntityContext;
namespace CameraAvoidanceSystem { struct AvoidanceCache; }
namespace MinecraftCamera { struct CameraAvoidanceComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraEntityStateComponent; }
namespace MinecraftCamera { struct CameraLookAtPositionComponent; }
namespace MinecraftCamera { struct CameraOffsetComponent; }
#if defined(LL_PLAT_C)
namespace MinecraftCamera { struct CameraOrbitComponent; }
#endif
namespace MinecraftCamera { struct SeatCameraRelaxDistanceSmoothingOverrideComponent; }
struct CameraActivationEvent;
struct TickingSystemWithInfo;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraAvoidanceSystem {

// functions
// NOLINTBEGIN
MCNAPI void _cacheOffsetWithComponent(
    ::StrictEntityContext&                                           entity,
    ::MinecraftCamera::CameraOffsetComponent&                        offComp,
    ::MinecraftCamera::CameraLookAtPositionComponent&                lookatComp,
    ::EntityModifier<::CameraAvoidanceSystem::AvoidanceCache> const& mod
);

MCNAPI void _cacheOffsetWithoutComponent(
    ::StrictEntityContext&                                           entity,
    ::MinecraftCamera::CameraLookAtPositionComponent&                lookatComp,
    ::EntityModifier<::CameraAvoidanceSystem::AvoidanceCache> const& mod
);

#if defined(LL_PLAT_C)
MCNAPI void _distanceConstWithOrbit(
    ::StrictEntityContext&,
    ::MinecraftCamera::CameraComponent&      camComp,
    ::MinecraftCamera::CameraOrbitComponent& orbitComp,
    ::CameraAvoidanceSystem::AvoidanceCache& avoidanceCache
);

MCNAPI void _distanceConstWithoutOrbit(
    ::StrictEntityContext&,
    ::MinecraftCamera::CameraComponent&      camComp,
    ::CameraAvoidanceSystem::AvoidanceCache& avoidanceCache
);
#endif

MCNAPI void _tick(
    ::StrictEntityContext&,
    ::MinecraftCamera::CameraComponent&                  cameraComponent,
    ::MinecraftCamera::CameraAvoidanceComponent&         avoidanceComponent,
    ::CameraAvoidanceSystem::AvoidanceCache&             cache,
    ::MinecraftCamera::CameraEntityStateComponent const& cachedComp,
    ::Optional<::MinecraftCamera::SeatCameraRelaxDistanceSmoothingOverrideComponent const>
                  relaxDistanceSmoothingOverrideComponent,
    ::ICameraAPI& cameraAPI,
    float         deltaTime
);

MCNAPI ::TickingSystemWithInfo createSystem(bool activeCamerasOnly);

MCNAPI void startAvoidance(::EntityRegistry&, ::CameraActivationEvent const& event);
// NOLINTEND

} // namespace CameraAvoidanceSystem
