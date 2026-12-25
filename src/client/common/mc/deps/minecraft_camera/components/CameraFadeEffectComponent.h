#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/minecraft_camera/CameraFadeAnimation.h"

namespace MinecraftCamera {

struct CameraFadeEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color          mColor;
    ::CameraFadeAnimation mFadeAnimation;
    bool                  mPlayerWasSleeping;
    // NOLINTEND
};

} // namespace MinecraftCamera
