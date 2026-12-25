#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameInput::v2 {

enum class GameInputDeviceFamily : int {
    GameInputFamilyVirtual   = -1,
    GameInputFamilyAggregate = 0,
    GameInputFamilyXboxOne   = 1,
    GameInputFamilyXbox360   = 2,
    GameInputFamilyHid       = 3,
    GameInputFamilyI8042     = 4,
};

}
