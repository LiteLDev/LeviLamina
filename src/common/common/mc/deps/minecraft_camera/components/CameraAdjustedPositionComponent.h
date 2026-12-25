#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraAdjustedPositionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mAdjustedPosition;
    ::glm::vec3 mAttachOffset;
    ::glm::vec3 mLookAtPosition;
    // NOLINTEND
};

} // namespace MinecraftCamera
