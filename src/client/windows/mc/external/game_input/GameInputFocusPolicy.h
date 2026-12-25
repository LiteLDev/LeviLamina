#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameInput::v2 {

enum class GameInputFocusPolicy : int {
    GameInputDefaultFocusPolicy             = 0,
    GameInputExclusiveForegroundInput       = 1 << 1,
    GameInputExclusiveForegroundGuideButton = 1 << 3,
    GameInputExclusiveForegroundShareButton = 1 << 5,
    GameInputEnableBackgroundInput          = 1 << 6,
    GameInputEnableBackgroundGuideButton    = 1 << 7,
    GameInputEnableBackgroundShareButton    = 1 << 8,
};

}
