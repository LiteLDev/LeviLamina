#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct CameraActivationEvent;
struct CameraImmediateSetEvent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraBlendSystem {

// functions
// NOLINTBEGIN
MCNAPI void handleImmediateSetEvent(::EntityRegistry& registry, ::CameraImmediateSetEvent const&);

MCNAPI void onActivateCameraEvent(::EntityRegistry& registry, ::CameraActivationEvent const& activateCameraEvent);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraBlendSystem
