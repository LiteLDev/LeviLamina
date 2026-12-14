#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_A)

namespace bx {

struct Dir {
public:
    // Dir inner types define
    enum class Enum : uint {
        Current = 0,
        Temp    = 1,
        Home    = 2,
        Count   = 3,
    };
};

} // namespace bx

#endif
