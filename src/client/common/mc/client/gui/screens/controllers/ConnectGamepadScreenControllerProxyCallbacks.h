#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/interface/GameControllerErrorType.h"

struct ConnectGamepadScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::GameControllerErrorType()> mHandleGetControllerError;
    ::std::function<void()>                      mCloseModalDialog;
    // NOLINTEND
};
