#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraLookAtPositionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mTargetPosition;
    ::glm::vec2 mTargetRotation;
    // NOLINTEND
};

} // namespace MinecraftCamera
