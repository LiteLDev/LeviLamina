#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class RealmsWorldEditorState : int {
    Idle      = 0,
    Posting   = 1,
    Resetting = 2,
    Replacing = 3,
};

}
