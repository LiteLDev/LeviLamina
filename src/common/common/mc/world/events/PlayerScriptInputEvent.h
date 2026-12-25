#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/input/ScriptingInputButton.h"
#include "mc/input/ScriptingInputButtonState.h"

struct PlayerScriptInputEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef             mPlayer;
    ::ScriptingInputButton      mButton;
    ::ScriptingInputButtonState mNewState;
    // NOLINTEND
};
