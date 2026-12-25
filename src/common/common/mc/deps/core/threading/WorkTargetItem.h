#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading::Burst::Details {

struct WorkTargetItem {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mWorkerCount;
    uint64 mKickCount;
    // NOLINTEND
};

} // namespace Bedrock::Threading::Burst::Details
