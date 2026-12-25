#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class FormatConversionCharSet : uint64 {
    c         = 1ull << 1,
    s         = 1ull << 2,
    d         = 1ull << 3,
    i         = 1ull << 4,
    o         = 1ull << 5,
    u         = 1ull << 6,
    x         = 1ull << 7,
    X         = 1ull << 8,
    f         = 1ull << 9,
    F         = 1ull << 10,
    e         = 1ull << 11,
    E         = 1ull << 12,
    g         = 1ull << 13,
    G         = 1ull << 14,
    a         = 1ull << 15,
    A         = 1ull << 16,
    n         = 1ull << 17,
    p         = 1ull << 18,
    v         = 1ull << 19,
    kStar     = 1ull << 0,
    kIntegral = d | i | o | u | x | X,
    kFloating = f | F | e | E | g | G | a | A,
    kNumeric  = d | i | o | u | x | X | f | F | e | E | g | G | a | A,
    kString   = 1ull << 2,
    kPointer  = 1ull << 18,
};

}
