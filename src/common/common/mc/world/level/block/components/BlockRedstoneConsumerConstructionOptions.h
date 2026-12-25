#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockRedstoneConsumerConstructionOptions {
public:
    // member variables
    // NOLINTBEGIN
    int  minPower;
    bool propagatePower;
    bool consumePowerAnyDirection;
    bool acceptSameDirection;
    bool acceptHalfPulse;
    bool ignoreFirstUpdate;
    // NOLINTEND
};
