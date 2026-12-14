#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

struct PrepNumber {
public:
    // member variables
    // NOLINTBEGIN
    int    negative;
    int    exponent;
    uint64 mantissa;
    // NOLINTEND
};

} // namespace bx
