#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct ErrorState {
public:
    // ErrorState inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Default          = 0,
        ContextAllocated = 1,
    };
};

} // namespace bgfx
