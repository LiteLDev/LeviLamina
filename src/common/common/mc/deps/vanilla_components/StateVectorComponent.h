#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct StateVectorComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mPos;
    ::Vec3 mPosPrev;
    ::Vec3 mPosDelta;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 const& ABS_LIMIT();
#endif
    // NOLINTEND
};
