#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class TrimVolumeTaskActivity : uint64 {
    ScanningBlocks = 0,
    BuildingVolume = 1,
    Count          = 2,
};

}
