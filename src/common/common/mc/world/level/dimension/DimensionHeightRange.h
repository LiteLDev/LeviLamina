#pragma once

#include "mc/_HeaderOutputPredefine.h"

class DimensionHeightRange : public ::ll::IndirectReturn<DimensionHeightRange> {
public:
    // member variables
    // NOLINTBEGIN
    short mMin;
    short mMax;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DimensionHeightRange() = default;

    DimensionHeightRange(short, short);
    // NOLINTEND
};
