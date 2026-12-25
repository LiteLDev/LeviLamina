#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

enum class ClientInteractiveToolSessionState : uchar {
    Inactive       = 0,
    Dirty          = 1,
    Computing      = 2,
    Ready          = 3,
    CommitPending  = 4,
    PausedForApply = 5,
};

}
