#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcResourceReturnType {
public:
    // DxbcResourceReturnType inner types define
    enum class Enum : int {
        Unorm     = 0,
        Snorm     = 1,
        Sint      = 2,
        Uint      = 3,
        Float     = 4,
        Mixed     = 5,
        Double    = 6,
        Continued = 7,
        Unused    = 8,
        Count     = 9,
    };
};

} // namespace bgfx
