#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class RealmsSubscriptionsState : int {
    Idle    = 0,
    Loading = 1,
    Failed  = 2,
    Done    = 3,
};

}
