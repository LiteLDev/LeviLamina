#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraDirectLookComponent {
public:
    // member variables
    // NOLINTBEGIN
    float mYaw;
    float mPitch;
    float mYawDelta;
    float mPitchMin;
    float mPitchMax;
    // NOLINTEND
};

} // namespace MinecraftCamera
