#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Pos {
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
    Pos() = default;

    Pos(int, int, int);
    // NOLINTEND
};
