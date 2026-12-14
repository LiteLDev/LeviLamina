#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct SortKey {
public:
    // SortKey inner types define
    enum class SortEnum : LL_PLATVAL_SC(uint, int){
        SortProgram  = 0,
        SortDepth    = 1,
        SortSequence = 2,
    };

    enum class TypeEnum : uchar {
        TypeCompute = 0,
        TypeDraw    = 1,
        TypeNative  = 2,
        Count       = 3,
    };
};

} // namespace bgfx
