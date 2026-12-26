#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct AccelerationStructureBufferUsage {
public:
    // AccelerationStructureBufferUsage inner types define
    enum class Enum : uchar {
        Static  = 0,
        Dynamic = 1,
    };
};

} // namespace bgfx
