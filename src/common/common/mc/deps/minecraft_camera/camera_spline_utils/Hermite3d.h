#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_camera/camera_spline_utils/Spline3d.h"
#include "mc/deps/minecraft_camera/camera_spline_utils/SplineType.h"

namespace CameraSplineUtils {

struct Hermite3d : public ::CameraSplineUtils::Spline3d {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::glm::vec3>            mControlPoints;
    ::std::vector<::glm::vec3>            mVelocities;
    ::std::vector<float>                  mSegStart;
    ::CameraSplineUtils::SplineType const type;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::glm::vec3 eval(float t) const /*override*/;

    virtual ::CameraSplineUtils::SplineType getType() const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~Hermite3d() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::glm::vec3 $eval(float t) const;

    MCNAPI ::CameraSplineUtils::SplineType $getType() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace CameraSplineUtils
