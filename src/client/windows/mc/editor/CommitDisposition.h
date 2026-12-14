#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

enum class CommitDisposition : uchar {
    Ready     = 0,
    Waiting   = 1,
    Recompute = 2,
};

}
