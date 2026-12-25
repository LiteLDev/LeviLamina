#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/BackgroundTaskBase.h"

// auto generated forward declare list
// clang-format off
template <typename T0, typename T1> class MovePriorityQueue;
template <typename T0, uint64 T1> class SPSCQueue;
// clang-format on

class BackgroundTaskQueue {
public:
    // BackgroundTaskQueue inner types define
    using SortingJobQueue =
        ::MovePriorityQueue<::std::shared_ptr<::BackgroundTaskBase>, ::BackgroundTaskBase::PriorityComparer>;

    using TaskPipe = ::SPSCQueue<::std::shared_ptr<::BackgroundTaskBase>, 512>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkff23c3;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnked0098;
    ::ll::UntypedStorage<8, 80>                                      mUnk6dd35c;
    ::ll::UntypedStorage<8, 8>                                       mUnk433a33;
    ::ll::UntypedStorage<1, 1>                                       mUnke40e24;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkbf37e6;
    ::ll::UntypedStorage<8, 24>                                      mUnkfc9acd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BackgroundTaskQueue();

    MCNAPI ~BackgroundTaskQueue();

    MCNAPI bool _fetchAllAvailableTasks();

    MCNAPI void flush();

#if defined(LL_PLAT_A)
    MCNAPI uint64 getApproximateTaskCount() const;
#endif

    MCNAPI void queue(::std::shared_ptr<::BackgroundTaskBase> task, bool queueImmediate);

    MCNAPI ::std::shared_ptr<::BackgroundTaskBase> tryPop(int minPriority);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskQueue& operator=(BackgroundTaskQueue const&);
    BackgroundTaskQueue(BackgroundTaskQueue const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
