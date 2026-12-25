#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace CameraInstructionOptions {

struct FadeInstruction {
public:
    // FadeInstruction inner types declare
    // clang-format off
    struct ColorOption;
    struct TimeOption;
    // clang-format on

    // FadeInstruction inner types define
    struct ColorOption {
    public:
        // member variables
        // NOLINTBEGIN
        float mRed;
        float mGreen;
        float mBlue;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::FadeInstruction::ColorOption const& other) const;
#endif
        // NOLINTEND
    };

    struct TimeOption {
    public:
        // member variables
        // NOLINTBEGIN
        float mFadeInTime;
        float mHoldTime;
        float mFadeOutTime;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::FadeInstruction::TimeOption const& other) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::CameraInstructionOptions::FadeInstruction::TimeOption>  mTime;
    ::std::optional<::CameraInstructionOptions::FadeInstruction::ColorOption> mColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::CameraInstructionOptions::FadeInstruction const& other) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND
};

} // namespace CameraInstructionOptions
