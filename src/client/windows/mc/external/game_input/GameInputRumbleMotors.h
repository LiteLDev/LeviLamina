#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameInput::v2 {

enum class GameInputRumbleMotors : int {
    GameInputRumbleNone          = 0,
    GameInputRumbleLowFrequency  = 1 << 0,
    GameInputRumbleHighFrequency = 1 << 1,
    GameInputRumbleLeftTrigger   = 1 << 2,
    GameInputRumbleRightTrigger  = 1 << 3,
};

}
