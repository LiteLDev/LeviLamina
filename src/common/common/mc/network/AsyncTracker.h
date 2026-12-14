#pragma once

#include "mc/_HeaderOutputPredefine.h"

class AsyncTracker {
public:
    // member variables
    // NOLINTBEGIN
    bool                                    isCurrentWaitingOnCall;
    bool                                    mWasCallAborted;
    ::std::chrono::steady_clock::time_point operationStartTime;
    ::std::chrono::seconds                  timeLimit;
    bool                                    mHasRetryBeenRequested;
    ::std::chrono::steady_clock::time_point mRetryTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void trackNewAsyncOperation(int timeoutInSeconds);
#endif
    // NOLINTEND
};
