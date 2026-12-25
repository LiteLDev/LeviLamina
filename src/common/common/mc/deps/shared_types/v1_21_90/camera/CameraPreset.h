#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/util/Identifier.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_50/camera/CameraAimAssistCommandPresetDefinition.h"
#include "mc/world/level/camera/controlscheme/Scheme.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_90 {

struct CameraPreset {
public:
    // CameraPreset inner types define
    enum class AudioListener : uchar {
        Camera = 0,
        Player = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Identifier<(::SharedTypes::AssetType)7>                           mName;
    ::SharedTypes::Reference<(::SharedTypes::AssetType)7>                            mInheritFrom;
    ::std::optional<float>                                                           mPosX;
    ::std::optional<float>                                                           mPosY;
    ::std::optional<float>                                                           mPosZ;
    ::std::optional<float>                                                           mRotX;
    ::std::optional<float>                                                           mRotY;
    ::std::optional<float>                                                           mCameraRotationSpeed;
    ::std::optional<bool>                                                            mSnapToTarget;
    ::std::optional<::Vec2>                                                          mHorizontalRotationLimit;
    ::std::optional<::Vec2>                                                          mVerticalRotationLimit;
    ::std::optional<bool>                                                            mContinueTargeting;
    ::std::optional<float>                                                           mTrackingRadius;
    ::std::optional<::Vec2>                                                          mViewOffset;
    ::std::optional<::Vec3>                                                          mEntityOffset;
    ::std::optional<float>                                                           mRadius;
    ::std::optional<float>                                                           mYawLimitMin;
    ::std::optional<float>                                                           mYawLimitMax;
    ::std::optional<::SharedTypes::v1_21_90::CameraPreset::AudioListener>            mListener;
    ::std::optional<bool>                                                            mPlayerEffects;
    ::std::optional<::SharedTypes::v1_21_50::CameraAimAssistCommandPresetDefinition> mAimAssist;
    ::std::optional<::ControlScheme::Scheme>                                         mControlScheme;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CameraPreset(::SharedTypes::v1_21_90::CameraPreset const&);

    MCNAPI ~CameraPreset();

    MCNAPI ::SharedTypes::v1_21_90::CameraPreset& operator=(::SharedTypes::v1_21_90::CameraPreset const&);

    MCNAPI ::SharedTypes::v1_21_90::CameraPreset& operator=(::SharedTypes::v1_21_90::CameraPreset&&);

#if defined(LL_PLAT_A)
    MCNAPI CameraPreset(::SharedTypes::v1_21_90::CameraPreset&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CameraPreset();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_90::CameraPreset const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_90::CameraPreset&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_90
