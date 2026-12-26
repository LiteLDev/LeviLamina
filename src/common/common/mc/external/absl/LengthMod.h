#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class LengthMod : uchar {
    H    = 0,
    Hh   = 1,
    l    = 2,
    Ll   = 3,
    L    = 4,
    J    = 5,
    Z    = 6,
    T    = 7,
    Q    = 8,
    None = 9,
};

}
