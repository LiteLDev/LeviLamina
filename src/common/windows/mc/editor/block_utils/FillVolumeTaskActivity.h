#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class FillVolumeTaskActivity : uint64 {
    PlacingBlocks     = 0,
    UpdatingNeighbors = 1,
    Count             = 2,
};

}
