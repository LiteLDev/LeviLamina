#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchState.h"

struct TouchPoint {
public:
    // member variables
    // NOLINTBEGIN
    int          id;
    ::TouchState state;
    float        x;
    float        y;
    bool         mCaptured;
    bool         mStartedInactive;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchPoint(::TouchState, float, float, int, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchPoint();
    // NOLINTEND
};
