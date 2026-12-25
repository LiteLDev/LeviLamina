#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class PrioritySharedMutex; }
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class SharedLock : public ::std::shared_lock<T0> {};

} // namespace Bedrock::Threading
