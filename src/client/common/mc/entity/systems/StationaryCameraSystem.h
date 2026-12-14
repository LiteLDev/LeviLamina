#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
namespace MinecraftCamera { class StationaryCameraComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraInstructionComponent; }
namespace MinecraftCamera { struct CameraPresetComponent; }
struct CameraImmediateSetEvent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace StationaryCameraSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _tickSpecificPreset(
    ::MinecraftCamera::CameraComponent&                  camComp,
    ::MinecraftCamera::StationaryCameraComponent const&  statComp,
    ::MinecraftCamera::CameraPresetComponent const&      presetComponent,
    uint                                                 presetIndex,
    ::MinecraftCamera::CameraInstructionComponent const* instComp
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _tickSpecificPreset(
    ::MinecraftCamera::CameraComponent&                  camComp,
    ::MinecraftCamera::StationaryCameraComponent const&  statComp,
    ::MinecraftCamera::CameraPresetComponent const&      presetComponent,
    uint const                                           presetIndex,
    ::MinecraftCamera::CameraInstructionComponent const* instComp
);
#endif

MCNAPI void handleImmediateSetEvent(::EntityRegistry& registry, ::CameraImmediateSetEvent const& immediateSetEvent);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace StationaryCameraSystem
