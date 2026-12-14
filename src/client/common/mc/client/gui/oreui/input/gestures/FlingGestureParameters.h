#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct FlingGestureParameters {
public:
    // member variables
    // NOLINTBEGIN
    uint                        minTouches;
    uint                        maxTouches;
    ::std::chrono::milliseconds maxIntervalBetweenMoves;
    float                       minDistanceCm;
    // NOLINTEND
};

} // namespace OreUI
