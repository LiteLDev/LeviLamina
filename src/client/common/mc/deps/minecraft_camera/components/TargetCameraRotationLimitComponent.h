#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct TargetCameraRotationLimitComponent {
public:
    // member variables
    // NOLINTBEGIN
    float mAverageHorizontalRotLimit;
    float mAverageVerticalRotLimit;
    // NOLINTEND
};

} // namespace MinecraftCamera
