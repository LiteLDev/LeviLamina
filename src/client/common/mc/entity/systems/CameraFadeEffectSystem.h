#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
#if defined(LL_PLAT_A)
namespace CameraInstructionOptions { struct FadeInstruction; }
namespace MinecraftCamera { struct CameraFadeEffectComponent; }
#endif
struct CameraFadeInstructionEvent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraFadeEffectSystem {

// functions
// NOLINTBEGIN
MCNAPI void handleFadeInstruction(::EntityRegistry& registry, ::CameraFadeInstructionEvent const& fadeInstructionEvent);

#if defined(LL_PLAT_A)
MCNAPI void applyFadeInstruction(
    ::CameraInstructionOptions::FadeInstruction const& fadeInstruction,
    ::MinecraftCamera::CameraFadeEffectComponent&      cameraFadeEffectComponent,
    float                                              targetAlpha
);

MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraFadeEffectSystem
