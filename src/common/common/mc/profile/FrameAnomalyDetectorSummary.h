#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FrameAnomalyDetectorSummary {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkfed1f3;
    ::ll::UntypedStorage<8, 8> mUnk906777;
    ::ll::UntypedStorage<4, 4> mUnk716ab5;
    ::ll::UntypedStorage<8, 8> mUnk8194af;
    ::ll::UntypedStorage<4, 4> mUnk6fb55b;
    ::ll::UntypedStorage<8, 8> mUnkef4bf6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FrameAnomalyDetectorSummary& operator=(FrameAnomalyDetectorSummary const&);
    FrameAnomalyDetectorSummary();
#endif
    // NOLINTEND
};
