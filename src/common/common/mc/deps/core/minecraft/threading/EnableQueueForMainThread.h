#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/EnableQueueForThread.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
// clang-format on

namespace Bedrock::Threading {

class EnableQueueForMainThread : public ::Bedrock::Threading::EnableQueueForThread {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EnableQueueForMainThread() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EnableQueueForMainThread(::std::string name);

#if defined(LL_PLAT_A)
    MCNAPI void flushMainThreadTasks();

    MCNAPI ::Bedrock::Threading::Async<void> queueForMainThread(::std::function<void()>&& callback);

    MCNAPI ::Bedrock::Threading::Async<void> queueForMainThreadAutoRequeue(::std::function<bool()>&& callback);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnableQueueForMainThread();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string name);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::Threading
