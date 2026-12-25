#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
#if !defined(LL_PLAT_S)
class TaskResult;
#endif
class WorkerPool;
// clang-format on

class WatchdogTimer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnke0e09c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 72)>                    mUnk609425;
    ::ll::UntypedStorage<8, 8>                                        mUnk21402c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk676469;
    ::ll::UntypedStorage<8, 16>                                       mUnk8a8c73;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk47ca10;
    ::ll::UntypedStorage<1, 1>                                        mUnk3d77c6;
    ::ll::UntypedStorage<8, 8>                                        mUnkaa5d42;
    ::ll::UntypedStorage<1, 1>                                        mUnk296058;
    ::ll::UntypedStorage<8, 8>                                        mUnk941351;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI WatchdogTimer(
        ::WorkerPool&                                              workerPool,
        ::Scheduler&                                               scheduler,
        ::std::chrono::nanoseconds                                 timeout,
        bool                                                       startPaused,
        ::std::function<::std::chrono::steady_clock::time_point()> timeoutCallback,
        ::std::chrono::nanoseconds                                 deadline,
        bool                                                       assertOnDeadline
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~WatchdogTimer();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::TaskResult _watchdogTimerThreadRoutine();

    MCNAPI void terminateWatchdogTimer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    WatchdogTimer(
        ::WorkerPool&                                              workerPool,
        ::Scheduler&                                               scheduler,
        ::std::chrono::nanoseconds                                 timeout,
        bool                                                       startPaused,
        ::std::function<::std::chrono::steady_clock::time_point()> timeoutCallback,
        ::std::chrono::nanoseconds                                 deadline,
        bool                                                       assertOnDeadline
    );
#endif

#if !defined(LL_PLAT_A)
    ~WatchdogTimer() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WatchdogTimer& operator=(WatchdogTimer const&);
    WatchdogTimer();
#endif

#if defined(LL_PLAT_A)
    WatchdogTimer& operator=(WatchdogTimer const&);
    WatchdogTimer();
    WatchdogTimer(WatchdogTimer const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::WorkerPool&                                              workerPool,
        ::Scheduler&                                               scheduler,
        ::std::chrono::nanoseconds                                 timeout,
        bool                                                       startPaused,
        ::std::function<::std::chrono::steady_clock::time_point()> timeoutCallback,
        ::std::chrono::nanoseconds                                 deadline,
        bool                                                       assertOnDeadline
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
};
