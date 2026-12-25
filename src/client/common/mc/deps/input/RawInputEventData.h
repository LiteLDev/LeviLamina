#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/RawInputType.h"

struct RawInputEventData {
public:
    // member variables
    // NOLINTBEGIN
    int            id;
    ::ButtonState  state;
    ::RawInputType keyType;
    bool           allowRemapping;
    // NOLINTEND
};
