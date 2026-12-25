#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct ActorUpdateRidingIDSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createClearPrevRidingIDSystem();

    MCNAPI static ::TickingSystemWithInfo createClearRidingIDSystem();

    MCNAPI static ::TickingSystemWithInfo createUpdatePrevRidingIDSystem();
#endif
    // NOLINTEND
};
