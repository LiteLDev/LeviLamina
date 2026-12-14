#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class EventBasedExponentialMovingAverage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk582a41;
    ::ll::UntypedStorage<8, 8>  mUnk65f638;
    ::ll::UntypedStorage<8, 8>  mUnk28aaa6;
    ::ll::UntypedStorage<8, 8>  mUnk8fb2a2;
    ::ll::UntypedStorage<8, 16> mUnk3e6be8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EventBasedExponentialMovingAverage(int half_time);

    MCNAPI void AddSample(int64 now, int sample);

#if defined(LL_PLAT_A)
    MCNAPI double GetConfidenceInterval() const;
#endif

    MCNAPI void Reset();

    MCNAPI void SetHalfTime(int half_time);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventBasedExponentialMovingAverage& operator=(EventBasedExponentialMovingAverage const&);
    EventBasedExponentialMovingAverage();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(int half_time);
    // NOLINTEND
};

} // namespace webrtc
