#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cll {

enum class Latency : uint {
    LatencyUnspecified = 0,
    LatencyNormal      = 256,
    LatencyRealtime    = 512,
};

}
