#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CameraAvoidanceSystem {

struct AvoidanceCache {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mTargetPos;
    float       mDistanceConstraint;
    float       mDistanceToTarget;
    // NOLINTEND
};

} // namespace CameraAvoidanceSystem
