#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class StrictEntityContext;
namespace MinecraftCamera { struct CameraAdjustedPositionComponent; }
namespace MinecraftCamera { struct CameraLookAtPositionComponent; }
namespace MinecraftCamera { struct CameraOffsetComponent; }
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraOffsetSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _tickOffset(
    ::StrictEntityContext&,
    ::MinecraftCamera::CameraOffsetComponent&           offsetComp,
    ::MinecraftCamera::CameraAdjustedPositionComponent& camAdjComp,
    ::MinecraftCamera::CameraLookAtPositionComponent&   lookAtComp
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraOffsetSystem
