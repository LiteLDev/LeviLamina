#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class CordMemoryAccounting : int {
    KTotal            = 0,
    KTotalMorePrecise = 1,
    KFairShare        = 2,
};

}
