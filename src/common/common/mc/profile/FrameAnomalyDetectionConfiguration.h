#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FrameAnomalyDetectionConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk4ba459;
    ::ll::UntypedStorage<4, 4> mUnk22d6c9;
    ::ll::UntypedStorage<4, 4> mUnkaeacf6;
    ::ll::UntypedStorage<4, 4> mUnk2e0769;
    ::ll::UntypedStorage<1, 1> mUnk4323c6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FrameAnomalyDetectionConfiguration& operator=(FrameAnomalyDetectionConfiguration const&);
    FrameAnomalyDetectionConfiguration();
#endif
    // NOLINTEND
};
