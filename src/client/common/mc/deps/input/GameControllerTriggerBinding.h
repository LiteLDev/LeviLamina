#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameControllerTriggerBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           triggerId;
    float         triggerThreshold;
    // NOLINTEND
};
