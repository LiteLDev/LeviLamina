#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

class CollisionBoxComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec2 mBBDim;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void fromVec3(::Vec3 const& vec);

    MCNAPI ::Vec3 toVec3();
#endif
    // NOLINTEND
};
