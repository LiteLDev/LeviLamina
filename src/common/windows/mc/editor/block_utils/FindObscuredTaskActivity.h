#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class FindObscuredTaskActivity : uint64 {
    ClassifyingCells      = 0,
    TestingObscuredBlocks = 1,
    BuildingVolume        = 2,
    Count                 = 3,
};

}
