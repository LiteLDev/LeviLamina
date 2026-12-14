#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class ShrinkWrapTaskActivity : uint64 {
    ClassifyingCells   = 0,
    SeedingExterior    = 1,
    FloodingExterior   = 2,
    CollectingInterior = 3,
    BuildingVolume     = 4,
    Count              = 5,
};

}
