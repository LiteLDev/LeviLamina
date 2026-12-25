#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/DensityFunctionPtr.h"

class DensitySpline {
public:
    // DensitySpline inner types declare
    // clang-format off
    struct SplineControlPoint;
    // clang-format on

    // DensitySpline inner types define
#if !defined(LL_PLAT_A)
    using ControlPointPair = ::std::pair<float, ::DensitySpline::SplineControlPoint>;
#endif

    struct SplineControlPoint {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::variant<float, ::DensityFunctionPtr> mValue;
        float                                       mDerivative;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<float, ::DensitySpline::SplineControlPoint>> mControlPoints;
    // NOLINTEND
};
