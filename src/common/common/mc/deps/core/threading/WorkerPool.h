#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/BackgroundTaskBase.h"
#include "mc/deps/core/threading/BackgroundTaskQueue.h"
#include "mc/deps/core/threading/BackgroundWorkerPerfInfo.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/profiler/ThreadFrameType.h"
#include "mc/platform/threading/OSThreadPriority.h"
#include "mc/platform/threading/SpinLockImpl.h"

// auto generated forward declare list
// clang-format off
class BackgroundWorker;
class Scheduler;
#if !defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
#endif
struct WorkerPoolConfig;
template <typename T0, typename T1> class MovePriorityQueue;
// clang-format on

class WorkerPool : public ::Bedrock::EnableNonOwnerReferences {
public:
    // WorkerPool inner types define
    using PendingJobQueue =
        ::MovePriorityQueue<::std::shared_ptr<::BackgroundTaskBase>, ::BackgroundTaskBase::PendingComparer>;

public:
    // member variables
    // NOLINTBEGIN
    bool const                                           mAsync;
    ::std::vector<::std::unique_ptr<::BackgroundWorker>> mWorkers;
    ::std::string                                        mName;
    ::BackgroundWorkerPerfInfo                           mPerfInfo;
    ::std::chrono::steady_clock::time_point              mLastPerfInfoUpdate;
    ::Scheduler*                                         mOwnerScheduler;
    ::std::mutex                                         mSuspendLock;
    ::Bedrock::Threading::OSThreadPriority               mPoolPriority;
    float                                                mMinBacklogDurationSeconds;
    ::SpinLockImpl                                       mPendingWorkQueueLock;
    ::ll::UntypedStorage<8, 24>                          mPendingWorkQueue;
    ::std::chrono::steady_clock::time_point              mNextPendingWorkTime;
    ::BackgroundTaskQueue                                mTaskQueue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorkerPool() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorkerPool(::std::string_view name, ::Scheduler& owner);

    MCNAPI bool _checkPendingWork();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id)> getThreadIds() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void kick(uint64 count);
#endif

    MCNAPI void queue(::std::shared_ptr<::BackgroundTaskBase> task, bool queueImmediate);

#if defined(LL_PLAT_A)
    MCNAPI uint64 size() const;

    MCNAPI ::std::shared_ptr<::BackgroundTaskBase> tryPop(int minPriority);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorkerPool(::std::string_view name, ::Scheduler& owner);
#endif

    WorkerPool(::std::string_view, ::Core::Profile::ThreadFrameType, ::WorkerPoolConfig const&);

#if !defined(LL_PLAT_A)
    WorkerPool(
        ::std::string_view,
        ::Core::Profile::ThreadFrameType,
        uint64,
        ::Bedrock::Threading::OSThreadPriority const&,
        ::std::optional<uint64>,
        ::std::optional<int>
    );
#endif

#if defined(LL_PLAT_A)
    WorkerPool(
        ::std::string_view,
        ::Core::Profile::ThreadFrameType,
        uint64,
        ::Bedrock::Threading::OSThreadPriority const&,
        ::std::optional<uint64> const,
        ::std::optional<int> const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorkerPool();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _registerPool(::WorkerPool& pool);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::brstd::flat_set<::WorkerPool*, ::std::less<::WorkerPool*>, ::std::vector<::WorkerPool*>>&
    sAllPools();

    MCNAPI static ::std::mutex& sAllPoolsMutex();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view name, ::Scheduler& owner);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
