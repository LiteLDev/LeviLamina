#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PropOPEnum : int {
    POP_GC     = 0,
    POP_PROP   = 1,
    POP_CASE   = 2,
    POP_UNION  = 3,
    POP_INTER  = 4,
    POP_XOR    = 5,
    POP_INVERT = 6,
    POP_END    = 7,
};
