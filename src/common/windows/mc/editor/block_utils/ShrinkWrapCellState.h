#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class ShrinkWrapCellState : uchar {
    Passable        = 0,
    Barrier         = 1,
    ExteriorVisited = 2,
};

}
