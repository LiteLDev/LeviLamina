#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class TaskGroup;
class WorkerPool;
namespace Bedrock::Threading { template <typename T0> class Async; }
#if !defined(LL_PLAT_S)
struct TaskStartInfo;
#endif
// clang-format on

namespace Bedrock::Threading {

class EnableQueueForThread {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::TaskGroup> mQueueForThreadTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EnableQueueForThread();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EnableQueueForThread(::WorkerPool& workerPool, ::Scheduler& scheduler, ::std::string name);

#if defined(LL_PLAT_A)
    MCNAPI void flushThreadTasks();
#endif

    MCNAPI ::Bedrock::Threading::Async<void> queue(::std::function<void()>&& callback);

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<void>
    queue(::TaskStartInfo const& startInfo, ::std::function<void()>&& callback);

    MCNAPI ::Bedrock::Threading::Async<void> queueAutoRequeue(::std::function<bool()>&& callback);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnableQueueForThread();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WorkerPool& workerPool, ::Scheduler& scheduler, ::std::string name);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::Threading
