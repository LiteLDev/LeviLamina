#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/minecraft_camera/camera_spline_utils/SplineType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace CameraInstructionOptions {

struct SplineInstruction {
public:
    // SplineInstruction inner types declare
    // clang-format off
    struct SplineProgressOption;
    struct SplineRotationOption;
    // clang-format on

    // SplineInstruction inner types define
    struct SplineProgressOption {
    public:
        // member variables
        // NOLINTBEGIN
        float        mProgressKeyFrameValue;
        float        mProgressKeyFrameTime;
        ::EasingType mProgressKeyFramesEasingFunc;
        // NOLINTEND
    };

    struct SplineRotationOption {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3       mRotationKeyFrameValue;
        float        mRotationKeyFrameTime;
        ::EasingType mRotationKeyFramesEasingFunc;
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                      mSplineIdentifier;
    float                                                                              mTotalTime;
    ::CameraSplineUtils::SplineType                                                    mCurveType;
    bool                                                                               mLoadFromJson;
    ::std::vector<::Vec3>                                                              mCurve;
    ::std::vector<::CameraInstructionOptions::SplineInstruction::SplineProgressOption> mProgressKeyFrames;
    ::std::vector<::CameraInstructionOptions::SplineInstruction::SplineRotationOption> mSplineRotationOption;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SplineInstruction(::CameraInstructionOptions::SplineInstruction const&);

    MCNAPI ~SplineInstruction();

#if !defined(LL_PLAT_A)
    MCNAPI ::CameraInstructionOptions::SplineInstruction&
    operator=(::CameraInstructionOptions::SplineInstruction const&);

    MCNAPI ::CameraInstructionOptions::SplineInstruction& operator=(::CameraInstructionOptions::SplineInstruction&&);
#endif

    MCNAPI bool operator==(::CameraInstructionOptions::SplineInstruction const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI SplineInstruction(::CameraInstructionOptions::SplineInstruction&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SplineInstruction& operator=(SplineInstruction const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CameraInstructionOptions::SplineInstruction const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CameraInstructionOptions::SplineInstruction&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CameraInstructionOptions
