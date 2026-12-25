#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ClientBlockPipeline::SurfaceExtractionStepConstants {

struct QuadData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<int, 4> vertices;
    uchar                facing;
    // NOLINTEND
};

} // namespace ClientBlockPipeline::SurfaceExtractionStepConstants
