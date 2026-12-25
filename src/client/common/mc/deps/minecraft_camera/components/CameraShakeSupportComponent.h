#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraShakeSupportComponent {
public:
    // member variables
    // NOLINTBEGIN
    float mFrequency;
    float mAmplitude;
    float mNoiseMultiplier;
    // NOLINTEND
};

} // namespace MinecraftCamera
