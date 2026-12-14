#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerTickConfig {
public:
    // PlayerTickConfig inner types define
    enum class TickPolicy : uchar {
        Greedy    = 0,
        Throttled = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PlayerTickConfig::TickPolicy mPolicy;
    uint64                         mMaxBatchedTicks;
    uint64                         mMaxCreditTicks;
    bool                           mIsStrictMovement;
    bool                           mIsStrictDismount;
    bool                           mIsStrictEntityInteractions;
    // NOLINTEND
};
