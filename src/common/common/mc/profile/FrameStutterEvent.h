#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FrameStutterEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point eventTime;
    ::std::chrono::nanoseconds              eventDuration;
    ::std::chrono::nanoseconds              maximumFrameTime;
    ::std::chrono::nanoseconds              minimumFrameTime;
    ::std::chrono::nanoseconds              currentMedianFrameTime;
    // NOLINTEND
};
