#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace DensitySplineEvaluation {

struct EvaluationControlPoint {
public:
    // member variables
    // NOLINTBEGIN
    float                         mInput;
    ::std::variant<float, ushort> mValue;
    float                         mDerivative;
    // NOLINTEND
};

} // namespace DensitySplineEvaluation
