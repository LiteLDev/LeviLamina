#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_100 { struct CameraAvoidanceRay; }
// clang-format on

namespace SharedTypes::v1_21_100 {

struct CameraAvoidanceDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_100::CameraAvoidanceRay> mAvoidanceRaysHorizontal;
    ::std::vector<::SharedTypes::v1_21_100::CameraAvoidanceRay> mAvoidanceRaysVertical;
    float                                                       mRelaxDistanceSmoothingStiffness;
    float                                                       mDistanceConstraintMin;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100
