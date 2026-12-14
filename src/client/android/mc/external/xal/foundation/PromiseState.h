#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Detail {

enum class PromiseState : int {
    Discardable        = 0,
    Pending            = 1,
    Complete           = 2,
    ContinuationCalled = 3,
};

}
