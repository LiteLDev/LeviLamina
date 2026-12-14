#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class FloodSearchTaskActivity : uint64 {
    SearchingBlocks      = 0,
    BuildingResultVolume = 1,
    Count                = 2,
};

}
