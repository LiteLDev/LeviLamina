#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::PubSub::ThreadModel {

struct MultiThreadedStrict {
public:
    // MultiThreadedStrict inner types define
#if defined(LL_PLAT_A)
    using MutexType = ::std::recursive_mutex;
#endif
};

} // namespace Bedrock::PubSub::ThreadModel
