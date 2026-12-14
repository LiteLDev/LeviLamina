#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchTurnState.h"

struct TouchTurnControlState {
public:
    // member variables
    // NOLINTBEGIN
    ::TouchTurnState touchTurnState;
    int              activePointerId;
    double           startTurnTime;
    float            totalMoveDelta;
    bool             holdGesture;
    float            x0;
    float            y0;
    // NOLINTEND
};
