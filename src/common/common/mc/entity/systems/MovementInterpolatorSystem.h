#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TickingSystemWithInfo;
// clang-format on

namespace MovementInterpolatorSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createHandleQueuedMovementInterpolationSystem();

MCNAPI ::TickingSystemWithInfo createTickSystem(bool isClientSide);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createCopyInterpolatorComponentSystem();

MCNAPI ::TickingSystemWithInfo createOnGroundPostTickSystem();
#endif
// NOLINTEND

} // namespace MovementInterpolatorSystem
