#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class FormatConversionChar : uchar {
    C = 0,
    S = 1,
    D = 2,
    I = 3,
    O = 4,
    U = 5,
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
    N = 16,
    P = 17,
    V = 18,
};

}
