#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcComponentType {
public:
    // DxbcComponentType inner types define
    enum class Enum : int {
        Unknown = 0,
        Uint32  = 1,
        Int32   = 2,
        Float   = 3,
        Count   = 4,
    };
};

} // namespace bgfx
