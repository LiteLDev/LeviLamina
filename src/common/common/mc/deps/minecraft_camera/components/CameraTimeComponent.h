#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MinecraftCamera {

struct CameraTimeComponent {
public:
    // CameraTimeComponent inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct DeltaTime;
    struct ElapsedTime;
#endif
    // clang-format on

    // CameraTimeComponent inner types define
#if !defined(LL_PLAT_S)
    struct DeltaTime {
    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        float                  mDeltaTime;
        ::std::optional<float> mElapsedTime;
#endif
        // NOLINTEND
    };

    struct ElapsedTime {
    public:
        // member variables
        // NOLINTBEGIN
        float mElapsedTime;
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    float mUpdatedAt;
    float mDeltaTime;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void updateDeltaTime(::MinecraftCamera::CameraTimeComponent::ElapsedTime const& time);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit CameraTimeComponent(float);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraTimeComponent();
    // NOLINTEND
};

} // namespace MinecraftCamera
