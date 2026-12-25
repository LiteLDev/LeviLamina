#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_A)

namespace bx {

struct Units {
public:
    // Units inner types define
    enum class Enum : uint {
        Kilo = 0,
        Kibi = 1,
    };
};

} // namespace bx

#endif
