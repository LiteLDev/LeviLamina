#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class FormatConversionCharSet : uint64 {
    C         = 1ull << 1,
    S         = 1ull << 2,
    D         = 1ull << 3,
    I         = 1ull << 4,
    O         = 1ull << 5,
    U         = 1ull << 6,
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
    N         = 1ull << 17,
    P         = 1ull << 18,
    V         = 1ull << 19,
    KStar     = 1ull << 0,
    KIntegral = D | I | O | U | x | X,
    KFloating = f | F | e | E | g | G | a | A,
    KNumeric  = D | I | O | U | x | X | f | F | e | E | g | G | a | A,
    KString   = 1ull << 2,
    KPointer  = 1ull << 18,
};

}
