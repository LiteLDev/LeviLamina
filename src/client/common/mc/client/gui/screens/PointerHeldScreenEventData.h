#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PointerHeldScreenEventData {
public:
    // member variables
    // NOLINTBEGIN
    float position[2];
    float relativePosition[2];
    bool  moved;
    // NOLINTEND
};
