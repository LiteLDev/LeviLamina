#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/ButtonState.h"

struct ButtonEventData {
public:
    // member variables
    // NOLINTBEGIN
    uint          id;
    ::ButtonState state;
    bool          exclusive;
    float         repeatInterval;
    int           source;
    // NOLINTEND
};
