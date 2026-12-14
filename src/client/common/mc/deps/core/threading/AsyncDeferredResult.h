#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/IAsyncResult.h"

namespace Bedrock::Threading {

class AsyncDeferredResult : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // AsyncDeferredResult inner types define
    enum class DelayStatus : int {
        Pending  = 0,
        Complete = 1,
        Canceled = 2,
    };
};

} // namespace Bedrock::Threading
