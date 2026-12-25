#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

struct DiyFp {
public:
    // member variables
    // NOLINTBEGIN
    uint64 f;
    int    e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiyFp() = default;

    explicit DiyFp(double);

    DiyFp(uint64, int);
    // NOLINTEND
};

} // namespace bx
