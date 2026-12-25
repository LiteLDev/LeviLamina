#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcOperandModifier {
public:
    // DxbcOperandModifier inner types define
    enum class Enum : int {
        None   = 0,
        Neg    = 1,
        Abs    = 2,
        AbsNeg = 3,
        Count  = 4,
    };
};

} // namespace bgfx
