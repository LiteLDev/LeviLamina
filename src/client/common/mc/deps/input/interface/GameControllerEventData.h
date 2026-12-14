#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/AddClientData.h"
#include "mc/deps/input/ChangeUserData.h"
#include "mc/deps/input/ConnectionStateData.h"
#include "mc/deps/input/TouchPadTouchEventData.h"
#include "mc/deps/input/interface/GameControllerButtonEvent.h"
#include "mc/deps/input/interface/GameControllerStickEvent.h"
#include "mc/deps/input/interface/GameControllerTriggerEvent.h"

union GameControllerEventData {
public:
    // member variables
    // NOLINTBEGIN
    ::GameControllerButtonEvent  buttonEvent;
    ::GameControllerStickEvent   stickEvent;
    ::GameControllerTriggerEvent triggerEvent;
    ::ConnectionStateData        connectionEvent;
    ::AddClientData              joinEvent;
    ::ChangeUserData             changeUserEvent;
    ::TouchPadTouchEventData     touchPadEvent;
    // NOLINTEND
};
