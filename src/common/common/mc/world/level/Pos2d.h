#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Pos2d {
public:
    // member variables
    // NOLINTBEGIN
    int x;
    int z;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Pos2d() = default;

    explicit Pos2d(int);

    Pos2d(int, int);

    Pos2d(int, int, int);
    // NOLINTEND
};
