#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct CameraForceCutEvent;
struct TickingSystemWithInfo;
// clang-format on

namespace CameraActivationSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createSystem();

MCNAPI void onCameraForceCut(::EntityRegistry& registry, ::CameraForceCutEvent const&);
// NOLINTEND

} // namespace CameraActivationSystem
