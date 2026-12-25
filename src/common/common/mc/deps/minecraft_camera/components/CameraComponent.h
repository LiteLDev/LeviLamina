#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/string/HashedString.h"

namespace MinecraftCamera {

struct CameraComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString    mId;
    ::glm::qua<float> mOrientation;
    ::glm::vec3       mPosition;
    float             mAspectRatio;
    float             mFieldOfView;
    float             mNearPlane;
    float             mFarPlane;
    ::Matrix          mPostViewTransform;
    ::Matrix          mSavedProjection;
    ::Matrix          mSavedModelView;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CameraComponent(::MinecraftCamera::CameraComponent const&);

    MCNAPI CameraComponent(::MinecraftCamera::CameraComponent&&);

#if !defined(LL_PLAT_A)
    MCNAPI ~CameraComponent();
#endif

    MCNAPI ::MinecraftCamera::CameraComponent& operator=(::MinecraftCamera::CameraComponent&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraComponent& operator=(CameraComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftCamera::CameraComponent const&);

    MCNAPI void* $constructor(::MinecraftCamera::CameraComponent&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace MinecraftCamera
