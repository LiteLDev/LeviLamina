#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/InputMode.h"

struct MinecraftInputHandlerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(bool)>    mSetInputEnabled;
    ::std::function<void()>        mReleaseButtonsAndSticks;
    ::std::function<::InputMode()> mGetCurrentInputMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MinecraftInputHandlerProxyCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
