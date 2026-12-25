#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PlayerTickSystemImpl {

struct PlayerTickResult {
public:
    // member variables
    // NOLINTBEGIN
    int64 mTicksToDequeue;
    bool  mProcessTop;
    // NOLINTEND
};

} // namespace PlayerTickSystemImpl
