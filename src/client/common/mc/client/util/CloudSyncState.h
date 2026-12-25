#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class CloudSyncState : int {
    Resolving  = 0,
    Idle       = 1,
    Pending    = 2,
    InProgress = 3,
    Completed  = 4,
    Failed     = 5,
    Cancelled  = 6,
};
