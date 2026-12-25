#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct ActorPostNormalTickSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystemClient();

    MCNAPI static ::TickingSystemWithInfo createSystemServer();
#endif
    // NOLINTEND
};
