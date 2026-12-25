#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RollingAverageTracker {
public:
    // member variables
    // NOLINTBEGIN
    uint                       mSampleBufferIdx;
    ::std::chrono::nanoseconds mSampleAverage;
    ::std::chrono::nanoseconds mSampleSum;
    ::std::chrono::nanoseconds mSampleBuffer[20];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RollingAverageTracker();

    MCNAPI void addSample(::std::chrono::nanoseconds dt);

    MCNAPI ::std::chrono::nanoseconds getAverage() const;

    MCNAPI ::std::chrono::nanoseconds getLastSample() const;

    MCNAPI ::std::vector<::std::chrono::nanoseconds> getLastSamples(uint count) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RollingAverageTracker() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
