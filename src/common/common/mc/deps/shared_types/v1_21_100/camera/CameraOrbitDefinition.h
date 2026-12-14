#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_100 {

struct CameraOrbitDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mAzimuthSmoothingStiffness;
    float mPolarAngleSmoothingStiffness;
    float mDistanceSmoothingStiffness;
    float mPolarAngleMin;
    float mPolarAngleMax;
    float mYawAngleMin;
    float mYawAngleMax;
    float mRadius;
    bool  mInvertXInput;
    bool  mInvertYInput;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float _getPolarMaxInBind() const;

    MCNAPI float _getPolarMinInBind() const;

    MCNAPI float _getYawMaxInBind() const;

    MCNAPI float _getYawMinInBind() const;
#endif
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
