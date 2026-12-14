#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SkinMemThresholds {
public:
    // member variables
    // NOLINTBEGIN
    int64 lowMemMb;
    int64 criticalMemMb;
    int64 skinCutoffSizeKb;
    // NOLINTEND
};
