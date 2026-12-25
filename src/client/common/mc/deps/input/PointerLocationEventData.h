#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/InputMode.h"

struct PointerLocationEventData {
public:
    // member variables
    // NOLINTBEGIN
    ::InputMode inputMode;
    short       x;
    short       y;
    bool        forceMotionlessPointer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PointerLocationEventData() = default;

    PointerLocationEventData(::InputMode, short, short, bool);
    // NOLINTEND
};
