#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameInput::v2 {

enum class GameInputMouseButtons : int {
    GameInputMouseNone           = 0,
    GameInputMouseLeftButton     = 1 << 0,
    GameInputMouseRightButton    = 1 << 1,
    GameInputMouseMiddleButton   = 1 << 2,
    GameInputMouseButton4        = 1 << 3,
    GameInputMouseButton5        = 1 << 4,
    GameInputMouseWheelTiltLeft  = 1 << 5,
    GameInputMouseWheelTiltRight = 1 << 6,
};

}
