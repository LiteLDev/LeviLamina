#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct ViewStats {
public:
    // member variables
    // NOLINTBEGIN
    char   name[256];
    ushort view;
    int64  cpuTimeElapsed;
    int64  cpuTimeBegin;
    uint64 gpuTimeBegin;
    uint64 gpuTimeEnd;
    int64  gpuTimeElapsed;
    uint   gpuFrameNum;
    // NOLINTEND
};

} // namespace bgfx
