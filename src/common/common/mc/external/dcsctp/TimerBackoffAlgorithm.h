#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class TimerBackoffAlgorithm : int {
    kFixed       = 0,
    kExponential = 1,
};

}
