#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcOperandMode {
public:
    // DxbcOperandMode inner types define
    enum class Enum : int {
        Mask    = 0,
        Swizzle = 1,
        Scalar  = 2,
        Count   = 3,
    };
};

} // namespace bgfx
