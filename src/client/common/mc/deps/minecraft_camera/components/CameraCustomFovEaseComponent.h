#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraCustomFovEaseComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool  mClearCustomFov;
    float mPreviousCustomFov;
    float mPercentage;
    float mBlendTime;
    float (*mEaseFunction)(float, float, float);
    // NOLINTEND
};

} // namespace MinecraftCamera
