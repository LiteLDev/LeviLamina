#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Condition {
public:
    // Condition inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        LessEqual    = 0,
        GreaterEqual = 1,
    };
};

} // namespace bgfx
