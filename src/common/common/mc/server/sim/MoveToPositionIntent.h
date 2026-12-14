#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace sim {

struct MoveToPositionIntent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mTarget;
    bool        mLookAtTarget;
    float       mSpeed;
    // NOLINTEND
};

} // namespace sim
