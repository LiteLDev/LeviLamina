#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/levelgen/density/density_spline_evaluation/EvaluationControlPoint.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"

// auto generated forward declare list
// clang-format off
namespace DensitySplineEvaluation { struct EvaluationControlPoint; }
// clang-format on

namespace DensitySplineEvaluation {

class EvaluationControlPoints {
public:
    // EvaluationControlPoints inner types define
#if !defined(LL_PLAT_A)
    using OptionalBoundingIndex = ::std::optional<ushort>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::small_vector<::DensitySplineEvaluation::EvaluationControlPoint, 7> mControlPoints;
    // NOLINTEND
};

} // namespace DensitySplineEvaluation
