#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class CordMemoryAccounting : int {
    kTotal            = 0,
    kTotalMorePrecise = 1,
    kFairShare        = 2,
};

}
