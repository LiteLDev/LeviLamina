#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PointLighting::UpdatePhases {

struct Idle {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3                  mCameraPos;
    ::glm::vec3                  mCameraForward;
    ::ll::UntypedStorage<4, 204> mFrustumCuller;
    // NOLINTEND
};

} // namespace PointLighting::UpdatePhases
