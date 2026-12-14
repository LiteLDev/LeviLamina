#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StorageManager {

enum class WorldCopyResult : int {
    Success       = 0,
    Failed        = 1,
    FailedNoSpace = 2,
    Cancelled     = 3,
    Unknown       = 4,
};

}
