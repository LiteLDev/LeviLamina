#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class OnDeadlockCycle : int {
    kIgnore = 0,
    kReport = 1,
    kAbort  = 2,
};

}
