#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/camera/controlscheme/Scheme.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct TickingSystemWithInfo;
// clang-format on

namespace CurrentInputCameraSystem {

// functions
// NOLINTBEGIN
MCNAPI void checkControlSchemes(::EntityRegistry& entReg, ::ControlScheme::Scheme scheme);

MCNAPI ::TickingSystemWithInfo createSystem();
// NOLINTEND

} // namespace CurrentInputCameraSystem
