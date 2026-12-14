#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TimeAccumulator {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mCount;
    uint64 mNanoseconds;
    uint64 mMaxSample;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TimeAccumulator();

    MCNAPI uint64 getCount() const;

    MCNAPI float getTimeSumAverageMS() const;

    MCNAPI float getTimeSumAverageSeconds() const;

    MCNAPI float getTimeSumSeconds() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimeAccumulator() = default;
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
