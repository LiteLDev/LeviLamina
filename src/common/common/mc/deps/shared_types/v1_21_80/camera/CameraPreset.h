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
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_80 {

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
    ::std::optional<::SharedTypes::v1_21_80::CameraPreset::AudioListener>            mListener;
    ::std::optional<bool>                                                            mPlayerEffects;
    ::std::optional<::SharedTypes::v1_21_50::CameraAimAssistCommandPresetDefinition> mAimAssist;
    ::std::optional<::ControlScheme::Scheme>                                         mControlScheme;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CameraPreset(::SharedTypes::v1_21_80::CameraPreset const&);

    MCNAPI ~CameraPreset();

    MCNAPI ::SharedTypes::v1_21_80::CameraPreset& operator=(::SharedTypes::v1_21_80::CameraPreset const&);

    MCNAPI ::SharedTypes::v1_21_80::CameraPreset& operator=(::SharedTypes::v1_21_80::CameraPreset&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_80::CameraPreset const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_80
