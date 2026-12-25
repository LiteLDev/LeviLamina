#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::gatherings::model {

enum class JoinPendingReason : int {
    ServerStarting    = 0,
    AllocationPending = 1,
    ServerFull        = 2,
    RateLimited       = 3,
};

}
