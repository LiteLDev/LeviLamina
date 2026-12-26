#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameControllerButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           buttonNum;
    float         repeatInterval;
    bool          exclusive;
    // NOLINTEND
};
