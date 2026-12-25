#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ClientBrush {

class BrushShapeWeightedSphere : public ::ll::UntypedStorage<8, 104> {
public:
    // BrushShapeWeightedSphere inner types declare
    // clang-format off
    struct Calculator;
    struct ConstantCalculator;
    struct InverseLinearCalculator;
    struct LinearCalculator;
    struct QuadraticCalculator;
    // clang-format on

    // BrushShapeWeightedSphere inner types define
    enum class WeightingType : int {
        Constant      = 0,
        Linear        = 1,
        InverseLinear = 2,
        Quadratic     = 3,
    };

    struct Calculator {};

    struct ConstantCalculator : public ::ll::UntypedStorage<8, 8> {};

    struct InverseLinearCalculator {};

    struct LinearCalculator {};

    struct QuadraticCalculator {};
};

} // namespace Editor::ClientBrush
