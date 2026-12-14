#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CommandFloatRange {
public:
    // member variables
    // NOLINTBEGIN
    float mMinValue;
    float mMaxValue;
    bool  mInvert;
    bool  mInclusive;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandFloatRange() = default;

    CommandFloatRange(float, float, bool, bool);
    // NOLINTEND
};
