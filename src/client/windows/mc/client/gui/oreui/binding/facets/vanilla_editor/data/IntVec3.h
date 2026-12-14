#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct IntVec3 {
public:
    // member variables
    // NOLINTBEGIN
    int x;
    int y;
    int z;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IntVec3() = default;

    IntVec3(int, int, int);
    // NOLINTEND
};

} // namespace OreUI
