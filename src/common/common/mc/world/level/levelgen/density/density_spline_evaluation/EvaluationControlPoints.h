#pragma once

#include "mc/_HeaderOutputPredefine.h"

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
    ::ll::UntypedStorage<8, 128> mControlPoints;
    // NOLINTEND
};

} // namespace DensitySplineEvaluation
