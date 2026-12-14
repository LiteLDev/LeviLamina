#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

enum class ScriptMeshPlacementError : int {
    GridAxisExceeded        = 0,
    GridVolumeExceeded      = 1,
    VoxelizationTimeout     = 2,
    NoBlocks                = 3,
    InvalidBlockType        = 4,
    NoTransaction           = 5,
    PlayerUnavailable       = 6,
    InvalidParameters       = 7,
    CommitInProgress        = 8,
    Cancelled               = 9,
    BatchedPlacementFailure = 10,
};

}
