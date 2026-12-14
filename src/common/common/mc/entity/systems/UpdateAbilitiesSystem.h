#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TickingSystemWithInfo;
// clang-format on

namespace UpdateAbilitiesSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createClientProcessRequestSystem();

MCNAPI ::TickingSystemWithInfo createProcessRequestSystem();

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createUpdateSystem();
#endif
// NOLINTEND

} // namespace UpdateAbilitiesSystem
