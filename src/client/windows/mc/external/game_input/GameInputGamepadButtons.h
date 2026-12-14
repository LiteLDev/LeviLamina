#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameInput::v2 {

enum class GameInputGamepadButtons : int {
    GameInputGamepadNone            = 0,
    GameInputGamepadMenu            = 1 << 0,
    GameInputGamepadView            = 1 << 1,
    GameInputGamepadA               = 1 << 2,
    GameInputGamepadB               = 1 << 3,
    GameInputGamepadX               = 1 << 4,
    GameInputGamepadY               = 1 << 5,
    GameInputGamepadDPadUp          = 1 << 6,
    GameInputGamepadDPadDown        = 1 << 7,
    GameInputGamepadDPadLeft        = 1 << 8,
    GameInputGamepadDPadRight       = 1 << 9,
    GameInputGamepadLeftShoulder    = 1 << 10,
    GameInputGamepadRightShoulder   = 1 << 11,
    GameInputGamepadLeftThumbstick  = 1 << 12,
    GameInputGamepadRightThumbstick = 1 << 13,
};

}
