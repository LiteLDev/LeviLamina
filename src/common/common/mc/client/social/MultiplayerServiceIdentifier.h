#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class MultiplayerServiceIdentifier : int {
#if !defined(LL_PLAT_S)
    XboxLive    = 0,
    Nintendo    = 1,
    AdHoc       = 2,
    Playstation = 3,
    EDU         = 4,
    Mock        = 5,
    Undefined   = -1,
#endif
};

} // namespace Social
