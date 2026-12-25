#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TickingSystemWithInfo;
// clang-format on

namespace ItemUseSlowdownSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createApplySystem();

MCNAPI ::TickingSystemWithInfo createClientSystem();

MCNAPI ::TickingSystemWithInfo createSystem();

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createClearSystem();
#endif
// NOLINTEND

} // namespace ItemUseSlowdownSystem
