#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_camera/components/CameraComponent.h"

namespace MinecraftCamera {

struct DebugCameraComponent {
public:
    // DebugCameraComponent inner types define
    enum class InputMode : int {
        Game        = 0,
        DebugCamera = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MinecraftCamera::CameraComponent                 mFrozenCamera;
    ::MinecraftCamera::DebugCameraComponent::InputMode mInputMode;
    bool                                               mDebugDrawGameCamera;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~DebugCameraComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace MinecraftCamera
