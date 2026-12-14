#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::PubSub::ThreadModel {

struct MultiThreaded {
public:
    // MultiThreaded inner types define
#if defined(LL_PLAT_A)
    using MutexType = ::std::mutex;
#endif
};

} // namespace Bedrock::PubSub::ThreadModel
