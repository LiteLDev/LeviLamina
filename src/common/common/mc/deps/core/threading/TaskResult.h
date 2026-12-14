#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TaskResult {
public:
    // member variables
    // NOLINTBEGIN
    bool                                    mIsDone;
    ::std::chrono::steady_clock::time_point mRunAtTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TaskResult(bool done);

    MCNAPI ::std::chrono::steady_clock::time_point getRunAtTime() const;

    MCNAPI bool hasDelay() const;

    MCNAPI bool isDone() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit TaskResult(bool done);
#endif

    explicit TaskResult(::std::chrono::steady_clock::time_point);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskResult();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::TaskResult requeueAfter(::std::chrono::nanoseconds requeueDelay);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TaskResult requeueLater();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::TaskResult const& Done();

    MCNAPI static ::TaskResult const& RequeueImmediateAggressive();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool done);
#endif
    // NOLINTEND
};
