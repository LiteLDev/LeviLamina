#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class FindObscuredCellState : uchar {
    NotInSelection          = 0,
    InSelectionNonOccluding = 1,
    InSelectionOccluding    = 2,
};

}
