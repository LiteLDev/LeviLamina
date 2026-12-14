#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct ServerPlayerMovementSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createClearPlayerActionComponentSystem();

    MCNAPI static ::TickingSystemWithInfo createPostTravelSystems();

    MCNAPI static ::TickingSystemWithInfo createServerPlayerMovementFinalSystem();

    MCNAPI static ::TickingSystemWithInfo createServerPlayerResetFallDistanceSystem();
#endif
    // NOLINTEND
};
