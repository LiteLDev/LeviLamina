#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/threading/EnableQueueForThread.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
// clang-format on

namespace Bedrock::Threading {

class EnableFIFOQueueForMainThread : public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // EnableFIFOQueueForMainThread inner types define
    using Task = ::std::function<void()>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::deque<::std::function<void()>> mQueue;
    ::std::mutex                          mQueueMutex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~EnableFIFOQueueForMainThread() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit EnableFIFOQueueForMainThread(::std::string name);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void flushForMainThreadFIFO();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void queueForMainThreadFIFO(::std::function<void()>&& task);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnableFIFOQueueForMainThread(::WorkerPool& workerPool, ::Scheduler& scheduler, ::std::string name);

#if defined(LL_PLAT_S)
    explicit EnableFIFOQueueForMainThread(::std::string name);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnableFIFOQueueForMainThread();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string name);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading
