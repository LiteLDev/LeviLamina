#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

struct CachedAsyncRetry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::seconds mDelay;
    // NOLINTEND
};

} // namespace Bedrock::Threading
