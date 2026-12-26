#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Frustum.h"
#include "mc/deps/renderer/MatrixStack.h"

namespace mce {

class Camera {
public:
    // member variables
    // NOLINTBEGIN
    ::MatrixStack viewMatrixStack;
    ::MatrixStack worldMatrixStack;
    ::MatrixStack projectionMatrixStack;
    ::glm::mat4x4 mInverseViewMatrix;
    ::glm::vec3   mRight;
    ::glm::vec3   mUp;
    ::glm::vec3   mForward;
    ::glm::vec3   mPosition;
    float         mAspectRatio;
    float         mFov;
    float         mZNear;
    float         mZFar;
    ::Frustum     mFrustum;
    // NOLINTEND

#if !defined(LL_PLAT_A)
public:
    glm::mat4x4 getProjectionMatrix() const { return projectionMatrixStack.top()._m; }
#endif

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Camera(::mce::Camera const&);

    MCNAPI ~Camera();

#if defined(LL_PLAT_A)
    MCNAPI ::glm::vec3 const& getForwardVector() const;

    MCNAPI ::Frustum const& getFrustum() const;

    MCNAPI ::glm::vec3 const& getPosition() const;

    MCNAPI ::glm::mat4x4 getProjectionMatrix() const;

    MCNAPI ::glm::vec3 const& getRightVector() const;

    MCNAPI ::glm::vec3 const& getUpVector() const;

    MCNAPI ::glm::mat4x4 getViewProjectionMatrix() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void updateViewMatrixDependencies();

#if defined(LL_PLAT_A)
    MCNAPI Camera();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Camera& operator=(Camera const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::mce::Camera const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce
