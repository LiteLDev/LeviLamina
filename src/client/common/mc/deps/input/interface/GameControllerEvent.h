#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/interface/GameControllerEventData.h"
#include "mc/deps/input/interface/GameControllerEventType.h"

struct GameControllerEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::GameControllerEventType type;
    ::GameControllerEventData data;
    int                       controllerId;
    // NOLINTEND
};
