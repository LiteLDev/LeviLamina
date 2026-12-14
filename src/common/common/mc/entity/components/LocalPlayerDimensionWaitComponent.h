#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LocalPlayerDimensionWaitComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                                    mWaitingForServerDimensionChangeAcknowledgment;
    ::std::chrono::steady_clock::time_point mServerDimensionChangeTimer;
    // NOLINTEND
};
