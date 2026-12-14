#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Telemetry {

enum class SampleRate : int {
    NoSampling  = 100,
    TenPercent  = 10,
    OnePercent  = 1,
    ZeroPercent = 0,
};

}
