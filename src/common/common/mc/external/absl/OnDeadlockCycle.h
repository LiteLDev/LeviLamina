#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class OnDeadlockCycle : int {
    KIgnore = 0,
    KReport = 1,
    KAbort  = 2,
};

}
