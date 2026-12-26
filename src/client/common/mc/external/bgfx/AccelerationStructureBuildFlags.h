#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct AccelerationStructureBuildFlags {
public:
    // AccelerationStructureBuildFlags inner types define
    enum class Enum : ushort {
        None            = 0,
        AllowUpdate     = 1 << 0,
        AllowCompaction = 1 << 1,
        PreferFastTrace = 1 << 2,
        PreferFastBuild = 1 << 3,
        MinimizeMemory  = 1 << 4,
        PerformUpdate   = 1 << 5,
    };
};

} // namespace bgfx
