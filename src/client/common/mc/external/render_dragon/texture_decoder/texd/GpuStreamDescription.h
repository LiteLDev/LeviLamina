#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace texd {

struct GpuStreamDescription {
public:
    // member variables
    // NOLINTBEGIN
    uint         width;
    uint         height;
    uchar const* pixelData;
    uint         pixelDatasize;
    // NOLINTEND
};

} // namespace texd
