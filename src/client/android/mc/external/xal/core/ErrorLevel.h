#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Telemetry {

enum class ErrorLevel : int {
    Info     = 0,
    Warning  = 1,
    Error    = 2,
    Critical = 3,
};

}
