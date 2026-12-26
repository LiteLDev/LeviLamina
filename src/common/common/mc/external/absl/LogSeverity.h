#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class LogSeverity : int {
    KInfo    = 0,
    KWarning = 1,
    KError   = 2,
    KFatal   = 3,
};

}
