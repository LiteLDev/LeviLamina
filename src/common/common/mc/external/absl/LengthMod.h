#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class LengthMod : uchar {
    h    = 0,
    hh   = 1,
    l    = 2,
    ll   = 3,
    L    = 4,
    j    = 5,
    z    = 6,
    t    = 7,
    q    = 8,
    none = 9,
};

}
