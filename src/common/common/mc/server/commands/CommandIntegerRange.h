#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CommandIntegerRange {
public:
    // member variables
    // NOLINTBEGIN
    int  mMinValue;
    int  mMaxValue;
    bool mInvert;
    bool mInclusive;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandIntegerRange();

    MCNAPI CommandIntegerRange(int minVal, int maxVal, bool invert, bool inclusive);

    MCNAPI bool isWithinRange(int value) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandIntegerRange() = default;

    CommandIntegerRange(int minVal, int maxVal, bool invert, bool inclusive);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();

    MCNAPI void* $constructor(int minVal, int maxVal, bool invert, bool inclusive);
#endif
    // NOLINTEND
};
