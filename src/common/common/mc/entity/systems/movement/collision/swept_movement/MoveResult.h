#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/phys/AABB.h"

namespace SweptMovement {

struct MoveResult {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mAccumulatedMove;
    float  mTotalPenetration;
    ::AABB mResultShape;
    // NOLINTEND
};

} // namespace SweptMovement
