#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameInput::v2 {

enum class GameInputMousePositions : int {
    GameInputMouseNoPosition       = 0,
    GameInputMouseAbsolutePosition = 1,
    GameInputMouseRelativePosition = 2,
};

}
