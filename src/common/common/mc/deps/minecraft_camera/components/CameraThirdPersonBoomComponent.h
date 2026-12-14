#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_100/camera/RotationSpace.h"

namespace MinecraftCamera {

struct CameraThirdPersonBoomComponent {
public:
    // CameraThirdPersonBoomComponent inner types define
    using RotationSpace = ::SharedTypes::v1_21_100::RotationSpace;

public:
    // member variables
    // NOLINTBEGIN
    float                                   mStartingRadius;
    ::glm::vec2                             mStartingOrientation;
    ::SharedTypes::v1_21_100::RotationSpace mRotSpace;
    // NOLINTEND
};

} // namespace MinecraftCamera
