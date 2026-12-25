#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RenderChunkSorterSharedInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::atomic<float> x;
    ::std::atomic<float> y;
    ::std::atomic<float> z;
    ::std::atomic<float> dx;
    ::std::atomic<float> dy;
    ::std::atomic<float> dz;
    ::std::atomic<bool>  cameraIsOrthographic;
    // NOLINTEND
};
