#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Telemetry {

enum class Verbosity : int {
    Unspecified = 0,
    Verbose     = 1,
    Important   = 2,
    Critical    = 3,
};

}
