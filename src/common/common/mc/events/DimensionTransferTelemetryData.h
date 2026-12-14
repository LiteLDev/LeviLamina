#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DimensionTransferTelemetryData {
public:
    // member variables
    // NOLINTBEGIN
    int           mFromId;
    int           mToId;
    ::std::string mPackId;
    int64         mLoadTimeMs;
    // NOLINTEND
};
