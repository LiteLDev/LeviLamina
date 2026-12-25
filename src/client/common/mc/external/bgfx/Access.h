#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Access {
public:
    // Access inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Read      = 0,
        Write     = 1,
        ReadWrite = 2,
        Count     = 3,
    };
};

} // namespace bgfx
