#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12 {

struct HeapProperty {
public:
    // HeapProperty inner types define
    enum class Enum : int {
        Default               = 0,
        Texture               = 1,
        Upload                = 2,
        ReadBack              = 3,
        Display               = 4,
        AccelerationStructure = 5,
        Custom                = 6,
        Count                 = 7,
    };
};

} // namespace bgfx::d3d12
