#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AverageTracker {
public:
    // member variables
    // NOLINTBEGIN
    float                                     mTotalOverLastSecond;
    float                                     mAverageOverLastSecond;
    float                                     mMaximumOverLastSecond;
    uint                                      mNumberOfSamplesInLastSecond;
    ::std::vector<::std::chrono::nanoseconds> mSamples;
    ::std::chrono::steady_clock::time_point   mLastResetTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AverageTracker();
#endif

    MCNAPI void addSample(::std::chrono::nanoseconds dt);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
