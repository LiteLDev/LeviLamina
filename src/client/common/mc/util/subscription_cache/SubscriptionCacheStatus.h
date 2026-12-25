#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class SubscriptionCacheStatus : uchar {
    Idle      = 0,
    Pending   = 1,
    Available = 2,
    Error     = 3,
};
