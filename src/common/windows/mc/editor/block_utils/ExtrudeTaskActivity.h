#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

enum class ExtrudeTaskActivity : uint64 {
    SelectingFace        = 0,
    BuildingSourceFace   = 1,
    ProjectingLayers     = 2,
    WritingGeometry      = 3,
    UpdatingNeighbors    = 4,
    BuildingResultVolume = 5,
    Count                = 6,
};

}
