#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/dimension/DimensionType.h"

struct DimensionTransferTelemetryComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::DimensionType                         mFromId;
    ::DimensionType                         mToId;
    ::std::string                           mPackId;
    ::std::chrono::steady_clock::time_point mStartTime;
    // NOLINTEND
};
