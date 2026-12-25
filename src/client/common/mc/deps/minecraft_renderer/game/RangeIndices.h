#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RangeIndices {
public:
    // member variables
    // NOLINTBEGIN
    int mStart;
    int mCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI operator bool() const;

    MCNAPI int set(int s, int c);
#endif
    // NOLINTEND
};
