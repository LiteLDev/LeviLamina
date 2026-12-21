#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ICameraAPI;
namespace MinecraftCamera { struct CameraAdjustedPositionComponent; }
namespace MinecraftCamera { struct CameraAttachComponent; }
#if defined(LL_PLAT_C)
namespace MinecraftCamera { struct CameraAttachToEntityComponent; }
#endif
namespace MinecraftCamera { struct CameraLookAtPositionComponent; }
namespace MinecraftCamera { struct CameraOffsetComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraLookAtPositionSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void checkAttach(::MinecraftCamera::CameraAttachComponent& attachComponent, ::ICameraAPI const& cameraAPI);

MCNAPI void checkAttachToEntity(
    ::MinecraftCamera::CameraAttachComponent&        attachComponent,
    ::MinecraftCamera::CameraAttachToEntityComponent attachToEntityComp,
    ::ICameraAPI const&                              cameraAPI
);

MCNAPI void doDefaultAttach(
    ::MinecraftCamera::CameraLookAtPositionComponent&   lookAtPosComp,
    ::MinecraftCamera::CameraAdjustedPositionComponent& adjPosComp,
    ::ICameraAPI const&                                 cameraAPI,
    float                                               frameInterpolation
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void doDefaultAttach(
    ::MinecraftCamera::CameraLookAtPositionComponent&   lookAtPosComp,
    ::MinecraftCamera::CameraAdjustedPositionComponent& adjPosComp,
    ::ICameraAPI const&                                 cameraAPI,
    float const                                         frameInterpolation
);
#endif

MCNAPI void doSpecifiedAttach(
    ::MinecraftCamera::CameraLookAtPositionComponent&   lookAtPosComp,
    ::MinecraftCamera::CameraAttachComponent&           attachComponent,
    ::MinecraftCamera::CameraOffsetComponent&           offsetComponent,
    ::MinecraftCamera::CameraAdjustedPositionComponent& adjPosComp,
    ::ICameraAPI const&                                 cameraAPI,
    float                                               frameInterpolation
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraLookAtPositionSystem
