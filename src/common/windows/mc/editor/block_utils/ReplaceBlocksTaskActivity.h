#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class ReplaceBlocksTaskActivity : uint64 {
    ReplacingBlocks   = 0,
    UpdatingNeighbors = 1,
    Count             = 2,
};

}
