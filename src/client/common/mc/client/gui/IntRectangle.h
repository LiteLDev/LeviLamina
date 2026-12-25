#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct IntRectangle {
public:
    // member variables
    // NOLINTBEGIN
    int x;
    int y;
    int w;
    int h;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IntRectangle() = default;

    IntRectangle(int, int, int, int);
    // NOLINTEND
};
