#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameInput::v2 {

enum class GameInputKind : int {
    GameInputKindUnknown          = 0,
    GameInputKindControllerAxis   = 1 << 1,
    GameInputKindControllerButton = 1 << 2,
    GameInputKindControllerSwitch = 1 << 3,
    GameInputKindController       = GameInputKindControllerAxis | GameInputKindControllerButton
        | GameInputKindControllerSwitch,
    GameInputKindKeyboard     = 1 << 4,
    GameInputKindMouse        = 1 << 5,
    GameInputKindSensors      = 1 << 6,
    GameInputKindArcadeStick  = 1 << 16,
    GameInputKindFlightStick  = 1 << 17,
    GameInputKindGamepad      = 1 << 18,
    GameInputKindRacingWheel  = 1 << 19,
    GameInputKindUiNavigation = 1 << 24,
};

}
