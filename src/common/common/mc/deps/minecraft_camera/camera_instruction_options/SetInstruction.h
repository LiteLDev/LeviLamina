#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace CameraInstructionOptions {

struct SetInstruction {
public:
    // SetInstruction inner types declare
    // clang-format off
    struct EaseOption;
    struct EntityOffsetOption;
    struct FacingOption;
    struct PosOption;
    struct RotOption;
    struct ViewOffsetOption;
    // clang-format on

    // SetInstruction inner types define
    struct EaseOption {
    public:
        // member variables
        // NOLINTBEGIN
        ::EasingType mEasingType;
        float        mEasingTime;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::SetInstruction::EaseOption const& other) const;
#endif
        // NOLINTEND
    };

    struct EntityOffsetOption {
    public:
        // member variables
        // NOLINTBEGIN
        float mEntityOffsetX;
        float mEntityOffsetY;
        float mEntityOffsetZ;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::SetInstruction::EntityOffsetOption const& other) const;
#endif
        // NOLINTEND
    };

    struct FacingOption {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mFacingPos;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::SetInstruction::FacingOption const& other) const;
#endif
        // NOLINTEND
    };

    struct PosOption {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mPos;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::SetInstruction::PosOption const& other) const;
#endif
        // NOLINTEND
    };

    struct RotOption {
    public:
        // member variables
        // NOLINTBEGIN
        float mRotX;
        float mRotY;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::SetInstruction::RotOption const& other) const;
#endif
        // NOLINTEND
    };

    struct ViewOffsetOption {
    public:
        // member variables
        // NOLINTBEGIN
        float mViewOffsetX;
        float mViewOffsetY;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::CameraInstructionOptions::SetInstruction::ViewOffsetOption const& other) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                                                                            mPresetIndex;
    ::std::optional<::CameraInstructionOptions::SetInstruction::EaseOption>         mEase;
    ::std::optional<::CameraInstructionOptions::SetInstruction::PosOption>          mPos;
    ::std::optional<::CameraInstructionOptions::SetInstruction::RotOption>          mRot;
    ::std::optional<::CameraInstructionOptions::SetInstruction::FacingOption>       mFacing;
    ::std::optional<::CameraInstructionOptions::SetInstruction::ViewOffsetOption>   mViewOffset;
    ::std::optional<::CameraInstructionOptions::SetInstruction::EntityOffsetOption> mEntityOffset;
    ::std::optional<bool>                                                           mDefault;
    bool mRemoveIgnoreStartingValuesComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::CameraInstructionOptions::SetInstruction const& other) const;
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
