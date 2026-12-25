#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StorageUtils {

enum class PreparationResult : int {
    Ready                  = 0,
    InsufficientSpace      = 1,
    StorageAreaUnavailable = 2,
};

}
