#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec3;
#endif
struct TickingSystemWithInfo;
// clang-format on

namespace InsideSweetBerryBushBlockSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createInsideSystem();

MCNAPI ::TickingSystemWithInfo createReplayInputSystem();

MCNAPI ::TickingSystemWithInfo createSlowdownSystem();
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::Vec3 const& SLOWDOWN_MULTIPLIER();
#endif
// NOLINTEND

} // namespace InsideSweetBerryBushBlockSystem
