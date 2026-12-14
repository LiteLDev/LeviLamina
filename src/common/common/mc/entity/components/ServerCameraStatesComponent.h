#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CameraPresets;
// clang-format on

struct ServerCameraStatesComponent {
public:
    // ServerCameraStatesComponent inner types declare
    // clang-format off
    struct State;
    // clang-format on

    // ServerCameraStatesComponent inner types define
    struct State {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnkc524cb;
        ::ll::UntypedStorage<4, 12> mUnk7767f6;
        ::ll::UntypedStorage<1, 1>  mUnka644d9;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        State& operator=(State const&);
        State();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                       mActiveCameraPreset;
    ::std::vector<::ServerCameraStatesComponent::State> mStates;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ServerCameraStatesComponent();
#endif

    MCNAPI explicit ServerCameraStatesComponent(::CameraPresets const& presets);

#if !defined(LL_PLAT_A)
    MCNAPI ServerCameraStatesComponent(::ServerCameraStatesComponent const&);

    MCNAPI ::ServerCameraStatesComponent& operator=(::ServerCameraStatesComponent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerCameraStatesComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerCameraStatesComponent& operator=(ServerCameraStatesComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::CameraPresets const& presets);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ServerCameraStatesComponent const&);
#endif
    // NOLINTEND
};
