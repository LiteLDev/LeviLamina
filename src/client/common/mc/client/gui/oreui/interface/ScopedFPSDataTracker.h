#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct ScopedFPSDataTracker {
public:
    // member variables
    // NOLINTBEGIN
    float                      mFPS;
    ::std::chrono::nanoseconds mTotalTimeSpent;
    ::std::chrono::nanoseconds mLongestActiveFrameTime;
    int                        mAmountOfFrames;
    // NOLINTEND
};

} // namespace OreUI
