#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerCameraInstructionComponent {
public:
    // ServerCameraInstructionComponent inner types declare
    // clang-format off
    struct EaseOption;
    // clang-format on

    // ServerCameraInstructionComponent inner types define
    struct EaseOption {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk1f80c5;
        ::ll::UntypedStorage<4, 12> mUnkf9c08f;
        ::ll::UntypedStorage<4, 4>  mUnk1ecb2d;
        ::ll::UntypedStorage<4, 4>  mUnka83856;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EaseOption& operator=(EaseOption const&);
        EaseOption();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                                                            mPresetIndex;
    ::std::optional<::ServerCameraInstructionComponent::EaseOption> mEase;
    // NOLINTEND
};
