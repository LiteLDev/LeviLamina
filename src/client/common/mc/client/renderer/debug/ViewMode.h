#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::ChunkDisplayHelpers {

enum class ViewMode : uchar {
    Off      = 0,
    Full     = 1,
    Legend   = 2,
    Limited  = 3,
    NumModes = 4,
};

}
