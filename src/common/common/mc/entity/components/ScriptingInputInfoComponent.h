#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/input/InputMode.h"
#include "mc/input/ScriptingInputButtonState.h"

struct ScriptingInputInfoComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                        mIsHotbarOnlyTouch;
    ::InputMode                 mInputMode;
    ::ScriptingInputButtonState mSneakState;
    ::ScriptingInputButtonState mJumpState;
    ::Vec2                      mMove;
    // NOLINTEND
};
