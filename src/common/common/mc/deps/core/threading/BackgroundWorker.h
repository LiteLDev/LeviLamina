#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/threading/BackgroundTaskBase.h"
#endif
#include "mc/deps/core/threading/BackgroundTaskQueue.h"
#include "mc/deps/core/threading/ITaskExecutionContext.h"
#include "mc/deps/core/threading/ResetEventObj.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/threading/SPSCQueue.h"
#endif
#include "mc/deps/profiler/ThreadFrameType.h"
#include "mc/platform/threading/OSThreadPriority.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BackgroundTaskBase;
#endif
class WorkerPool;
struct RunTaskOptions;
#if !defined(LL_PLAT_A)
template <typename T0, typename T1> class MovePriorityQueue;
#endif
// clang-format on

class BackgroundWorker : public ::ITaskExecutionContext {
public:
    // BackgroundWorker inner types define
    enum class RunOneResult : int {
        NoTasks      = 0,
        TaskExecuted = 1,
        Retry        = 2,
    };

    enum class State : int {
        Initializing = 0,
        Off          = 1,
        Running      = 2,
    };

#if !defined(LL_PLAT_A)
    using SortingJobQueue =
        ::MovePriorityQueue<::std::shared_ptr<::BackgroundTaskBase>, ::BackgroundTaskBase::PriorityComparer>;

    using TaskPipe = ::SPSCQueue<::std::shared_ptr<::BackgroundTaskBase>, 512>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool const                             mAsync;
    ::Bedrock::Threading::OSThreadPriority mPriority;
    ::std::optional<uint64>                mCoreAffinity;
    ::std::optional<int>                   mIdealCore;
    ::std::string                          mName;
    ::Core::Profile::ThreadFrameType       mFrameType;
    ::std::thread                          mThread;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mWorkerThreadID;
    ::std::atomic<::BackgroundWorker::State> mState;
    ::ResetEventObj                          mResetEvent;
    ::std::atomic<bool>                      mIdle;
    ::std::chrono::steady_clock::time_point  mIdleSinceTime;
    ::std::shared_ptr<::BackgroundTaskBase>  mCurrentTask;
    ::WorkerPool&                            mWorkerPool;
    ::std::chrono::nanoseconds               mMaxSpinlockDuration;
    ::BackgroundTaskQueue                    mTaskQueue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundWorker() /*override*/;

    virtual bool isAsync() const /*override*/;

    virtual bool canTaskRunAgain() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundWorker(
        ::std::string_view                            name,
        ::Core::Profile::ThreadFrameType              frameType,
        bool                                          async,
        ::Bedrock::Threading::OSThreadPriority const& priority,
        ::std::optional<uint64>                       coreAffinity,
        ::std::optional<int>                          idealCore,
        ::WorkerPool&                                 workerPool
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI BackgroundWorker(
        ::std::string_view                            name,
        ::Core::Profile::ThreadFrameType              frameType,
        bool                                          async,
        ::Bedrock::Threading::OSThreadPriority const& priority,
        ::std::optional<uint64> const                 coreAffinity,
        ::std::optional<int> const                    idealCore,
        ::WorkerPool&                                 workerPool
    );
#endif

    MCNAPI bool _processNextTask(::RunTaskOptions const& options);

#if defined(LL_PLAT_A)
    MCNAPI ::BackgroundWorker::RunOneResult _runOneTask(::RunTaskOptions const& options);

    MCNAPI uint64 getApproximateTaskCount() const;

    MCNAPI ::RunTaskOptions getRunOptions();

    MCNAPI ::std::__thread_id getThreadId() const;

    MCNAPI bool isIdle() const;

    MCNAPI bool processTaskSync(::RunTaskOptions const& options);
#endif

    MCNAPI void queue(::std::shared_ptr<::BackgroundTaskBase> task);

    MCNAPI void requestStop(bool wait);

    MCNAPI void start();

#if defined(LL_PLAT_A)
    MCNAPI void wake();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundWorker(::BackgroundWorker const&) = default;

    ::BackgroundWorker& operator=(::BackgroundWorker const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundWorker();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BackgroundWorker* getLocal();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BackgroundWorker*& gLocalWorkerMappingSingleton();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view                            name,
        ::Core::Profile::ThreadFrameType              frameType,
        bool                                          async,
        ::Bedrock::Threading::OSThreadPriority const& priority,
        ::std::optional<uint64>                       coreAffinity,
        ::std::optional<int>                          idealCore,
        ::WorkerPool&                                 workerPool
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view                            name,
        ::Core::Profile::ThreadFrameType              frameType,
        bool                                          async,
        ::Bedrock::Threading::OSThreadPriority const& priority,
        ::std::optional<uint64> const                 coreAffinity,
        ::std::optional<int> const                    idealCore,
        ::WorkerPool&                                 workerPool
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isAsync() const;

    MCNAPI bool $canTaskRunAgain() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
