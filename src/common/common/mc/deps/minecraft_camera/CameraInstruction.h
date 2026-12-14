#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_camera/camera_instruction_options/AttachToEntityInstruction.h"
#include "mc/deps/minecraft_camera/camera_instruction_options/FadeInstruction.h"
#include "mc/deps/minecraft_camera/camera_instruction_options/FovInstruction.h"
#include "mc/deps/minecraft_camera/camera_instruction_options/SetInstruction.h"
#include "mc/deps/minecraft_camera/camera_instruction_options/SplineInstruction.h"
#include "mc/deps/minecraft_camera/camera_instruction_options/TargetInstruction.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct CameraInstruction {
public:
    // CameraInstruction inner types define
    using AttachToEntityInstruction = ::CameraInstructionOptions::AttachToEntityInstruction;

    using FadeInstruction = ::CameraInstructionOptions::FadeInstruction;

    using FovInstruction = ::CameraInstructionOptions::FovInstruction;

    using SetInstruction = ::CameraInstructionOptions::SetInstruction;

    using SplineInstruction = ::CameraInstructionOptions::SplineInstruction;

    using TargetInstruction = ::CameraInstructionOptions::TargetInstruction;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::CameraInstructionOptions::AttachToEntityInstruction> mAttachToEntity;
    ::std::optional<::CameraInstructionOptions::FadeInstruction>           mFade;
    ::std::optional<::CameraInstructionOptions::FovInstruction>            mFieldOfView;
    ::std::optional<::CameraInstructionOptions::SetInstruction>            mSet;
    ::std::optional<::CameraInstructionOptions::SplineInstruction>         mSpline;
    ::std::optional<::CameraInstructionOptions::TargetInstruction>         mTarget;
    ::std::optional<bool>                                                  mClear;
    ::std::optional<bool>                                                  mDetachFromEntity;
    ::std::optional<bool>                                                  mRemoveTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::CameraInstruction const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI ~CameraInstruction();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraInstruction() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
