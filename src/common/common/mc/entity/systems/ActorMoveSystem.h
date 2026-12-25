#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

class ActorMoveSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createActorMoveSystem();

    MCNAPI static ::TickingSystemWithInfo createConfigureDepenetrationSystem();

    MCNAPI static ::TickingSystemWithInfo createUpdateDepenetrationSystem();
#endif
    // NOLINTEND
};
