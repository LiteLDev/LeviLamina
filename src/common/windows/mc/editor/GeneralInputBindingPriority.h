#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Input {

enum class GeneralInputBindingPriority : int {
    Undo           = 0,
    Redo           = 1,
    Cut            = 2,
    Copy           = 3,
    Paste          = 4,
    Delete         = 5,
    Clear          = 6,
    Fill           = 7,
    ApplyFlood     = 8,
    OpenChatWindow = 9,
    Reload         = 10,
    ShowGameMenu   = 11,
    ToggleMode     = 12,
    ShowLogPanel   = 13,
};

}
