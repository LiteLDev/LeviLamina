#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct TapGestureParameters {
public:
    // member variables
    // NOLINTBEGIN
    uint                        maxTouches;
    ::std::chrono::milliseconds timeTolerance;
    float                       distanceToleranceCm;
    // NOLINTEND
};

} // namespace OreUI
