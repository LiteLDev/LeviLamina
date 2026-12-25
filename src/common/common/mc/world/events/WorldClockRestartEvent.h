#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
// clang-format on

struct WorldClockRestartEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::WorldClock*> mClock;
    int                            mNewTime;
    // NOLINTEND
};
