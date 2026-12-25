#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcInterpolation {
public:
    // DxbcInterpolation inner types define
    enum class Enum : int {
        Unknown                     = 0,
        Constant                    = 1,
        Linear                      = 2,
        LinearCentroid              = 3,
        LinearNoPerspective         = 4,
        LinearNoPerspectiveCentroid = 5,
        LinearSample                = 6,
        LinearNoPerspectiveSample   = 7,
        Count                       = 8,
    };
};

} // namespace bgfx
