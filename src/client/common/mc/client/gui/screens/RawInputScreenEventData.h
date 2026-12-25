#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/RawInputType.h"

struct RawInputScreenEventData {
public:
    // member variables
    // NOLINTBEGIN
    int            id;
    ::RawInputType keyType;
    ::ButtonState  state;
    bool           allowRemapping;
    // NOLINTEND
};
