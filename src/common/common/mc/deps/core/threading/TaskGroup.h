#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/IBackgroundTaskOwner.h"
#include "mc/deps/core/threading/TaskGroupState.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class BackgroundTaskBase;
class Scheduler;
class TaskResult;
class WorkerPool;
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace brstd { template <typename T0> class promise; }
struct TaskStartInfo;
// clang-format on

class TaskGroup : public ::IBackgroundTaskOwner {
public:
    // TaskGroup inner types define
#if !defined(LL_PLAT_S)
    template <typename T0, typename T1>
    struct TaskTraitsImpl {};
#endif

    template <typename T0>
    class Thenable {};

    template <typename T0>
    class ThenableBase {};

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Scheduler>  mScheduler;
    ::Bedrock::NonOwnerPointer<::WorkerPool> mWorkers;
    ::std::string                            mName;
    bool                                     mCheckOwnerThread;
    ::std::mutex                             mLock;
    ::std::atomic<::TaskGroupState>          mState;
    ::std::shared_ptr<::BackgroundTaskBase>  mTasks;
    uint64                                   mTaskCount;
    ::std::shared_ptr<::BackgroundTaskBase>  mEnumCurr;
    ::std::shared_ptr<::BackgroundTaskBase>  mEnumNext;
    ::Bedrock::Threading::Async<void>        mResumeTaskHandle;
    ::std::mutex                             mResumeTaskMutex;
    // NOLINTEND

public:
    LLNDAPI static ::IBackgroundTaskOwner* getCurrentTaskGroup();

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::Async<void> queue_DEPRECATED(
        ::TaskStartInfo const&                        startInfo,
        ::brstd::move_only_function<::TaskResult()>&& task,
        ::brstd::move_only_function<void()>&&         callback
    ) /*override*/;

    virtual ::Bedrock::Threading::Async<void> queueSync_DEPRECATED(
        ::TaskStartInfo const&                        startInfo,
        ::brstd::move_only_function<::TaskResult()>&& task
    ) /*override*/;

    virtual ~TaskGroup() /*override*/;

    virtual void taskRegister(::std::shared_ptr<::BackgroundTaskBase> task) /*override*/;

    virtual void requeueTask(::std::shared_ptr<::BackgroundTaskBase> task, bool queueImmediate) /*override*/;

    virtual ::TaskGroupState getState() const /*override*/;

    virtual void processCoroutines() /*override*/;

    virtual void taskComplete(::gsl::not_null<::BackgroundTaskBase*> task) /*override*/;

    virtual bool _workerPoolIsAsync() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) TaskGroup(::WorkerPool& workers, ::Scheduler& context, ::std::string name);

    MCNAPI void _doWorkUntil(::Bedrock::Threading::SharedAsync<void> task, ::brstd::promise<void>* workStarted);

    MCNAPI void _forAllTasks(
        ::Bedrock::Threading::UniqueLock<::std::mutex>&                       lock,
        ::std::function<void(::std::shared_ptr<::BackgroundTaskBase> const&)> callback
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _queueInternal(::std::shared_ptr<::BackgroundTaskBase> bgtask);

#if !defined(LL_PLAT_S)
    MCNAPI uint64 count() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void disableOwnerThreadChecks();
#endif

    MCNAPI void flush(::std::function<void()> waitFn);

#if defined(LL_PLAT_A)
    MCNAPI uint64 getMaxConcurrency() const;

    MCNAPI ::std::string_view getName() const;

    MCNAPI ::std::__thread_id getOwnerThreadID() const;

    MCNAPI ::Scheduler& getScheduler();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isEmpty() const;

#if defined(LL_PLAT_A)
    MCNAPI void kick(uint count);

    MCNAPI void pause();
#endif

    MCNAPI void resume();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskGroup();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Threading::Async<void>
    queueChildSync_DEPRECATED(::TaskStartInfo const& startInfo, ::brstd::move_only_function<::TaskResult()>&& task);

    MCNAPI static ::Bedrock::Threading::Async<void> queueChild_DEPRECATED(
        ::TaskStartInfo const&                        startInfo,
        ::brstd::move_only_function<::TaskResult()>&& task,
        ::brstd::move_only_function<void()>&&         callback
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::WorkerPool& workers, ::Scheduler& context, ::std::string name);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::Async<void> $queue_DEPRECATED(
        ::TaskStartInfo const&                        startInfo,
        ::brstd::move_only_function<::TaskResult()>&& task,
        ::brstd::move_only_function<void()>&&         callback
    );

    MCNAPI ::Bedrock::Threading::Async<void>
    $queueSync_DEPRECATED(::TaskStartInfo const& startInfo, ::brstd::move_only_function<::TaskResult()>&& task);

    MCNAPI void $taskRegister(::std::shared_ptr<::BackgroundTaskBase> task);

    MCNAPI void $requeueTask(::std::shared_ptr<::BackgroundTaskBase> task, bool queueImmediate);

    MCNAPI ::TaskGroupState $getState() const;

    MCNAPI void $processCoroutines();

    MCNAPI void $taskComplete(::gsl::not_null<::BackgroundTaskBase*> task);

    MCNAPI bool $_workerPoolIsAsync() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
