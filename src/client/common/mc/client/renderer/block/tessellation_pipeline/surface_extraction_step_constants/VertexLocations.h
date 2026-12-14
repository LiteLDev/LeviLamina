#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ClientBlockPipeline::SurfaceExtractionStepConstants {

enum class VertexLocations : LL_PLATVAL_SC(uint, int){
    RightUpFront   = 0,
    RightUpBack    = 1,
    RightDownFront = 2,
    RightDownBack  = 3,
    LeftUpFront    = 4,
    LeftUpBack     = 5,
    LeftDownFront  = 6,
    LeftDownBack   = 7,
};

}
