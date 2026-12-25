#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct UnloadedChunkTimerComponent {
public:
    // UnloadedChunkTimerComponent inner types define
    using Duration_t = ::std::chrono::seconds;

public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point mStartTime;
    ::std::chrono::seconds                  mDuration;
    // NOLINTEND
};
