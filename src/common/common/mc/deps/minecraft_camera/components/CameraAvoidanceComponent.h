#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_100 { struct CameraAvoidanceRay; }
// clang-format on

namespace MinecraftCamera {

struct CameraAvoidanceComponent {
public:
    // CameraAvoidanceComponent inner types define
    using CameraAvoidanceRay = ::SharedTypes::v1_21_100::CameraAvoidanceRay;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_100::CameraAvoidanceRay> mAvoidanceRaysHorizontal;
    ::std::vector<::SharedTypes::v1_21_100::CameraAvoidanceRay> mAvoidanceRaysVertical;
    float                                                       mRelaxDistanceSmoothingStiffness;
    float                                                       mDistanceConstraintMin;
    float                                                       mRelaxDistanceVelocity;
    float                                                       mSmoothedDistanceConstraint;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CameraAvoidanceComponent(::MinecraftCamera::CameraAvoidanceComponent const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::MinecraftCamera::CameraAvoidanceComponent& operator=(::MinecraftCamera::CameraAvoidanceComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    CameraAvoidanceComponent& operator=(CameraAvoidanceComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::MinecraftCamera::CameraAvoidanceComponent const&);
#endif
    // NOLINTEND
};

} // namespace MinecraftCamera
