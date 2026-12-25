#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class PlatformNetworkTransition : int {
    AttemptingReconnect = 0,
    Recovered           = 1,
    Lost                = 2,
};

}
