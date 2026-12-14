#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraOffsetComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mEntityOffset;
    ::glm::vec2 mViewOffset;
    ::glm::vec3 mCalculatedOffset;
    ::glm::vec3 mPivot;
    ::glm::vec3 mCaclulatedViewOffset;
    ::glm::vec3 mOriginalEntityOffset;
    ::glm::vec2 mOriginalViewOffset;
    // NOLINTEND
};

} // namespace MinecraftCamera
