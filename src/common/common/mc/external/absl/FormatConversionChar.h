#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class FormatConversionChar : uchar {
    c = 0,
    s = 1,
    d = 2,
    i = 3,
    o = 4,
    u = 5,
    x = 6,
    X = 7,
    f = 8,
    F = 9,
    e = 10,
    E = 11,
    g = 12,
    G = 13,
    a = 14,
    A = 15,
    n = 16,
    p = 17,
    v = 18,
};

}
