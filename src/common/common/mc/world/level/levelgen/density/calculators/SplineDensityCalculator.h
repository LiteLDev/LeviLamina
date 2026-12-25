#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/container/small_vector.h"
#include "mc/deps/core/container/small_vector_base.h"
#include "mc/deps/core/container/small_vector_header.h"
#endif
#include "mc/world/level/levelgen/density/calculators/IDensityCalculator.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/density/density_spline_evaluation/EvaluationControlPoints.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class DensityAllocator;
class DensityCalculators;
class DensityVolume;
namespace DensitySplineEvaluation { struct EvaluationControlPoint; }
#endif
// clang-format on

class SplineDensityCalculator : public ::IDensityCalculator {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ushort const                                             mInput;
    ::DensitySplineEvaluation::EvaluationControlPoints const mControlPoints;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SplineDensityCalculator() /*override*/ = default;

    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SplineDensityCalculator(ushort, ::DensitySplineEvaluation::EvaluationControlPoints);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SplineDensityCalculator();
    // NOLINTEND
};
