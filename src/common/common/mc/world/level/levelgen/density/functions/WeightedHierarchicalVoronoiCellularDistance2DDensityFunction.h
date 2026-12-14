#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/density/DensityFunctionPtr.h"
#endif
#include "mc/world/level/levelgen/density/IDensityFunction.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class DensityCalculators;
class DensityFunctionRegistry;
#endif
// clang-format on

class WeightedHierarchicalVoronoiCellularDistance2DDensityFunction : public ::IDensityFunction {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::DensityFunctionPtr const mXJitterInput;
    ::DensityFunctionPtr const mZJitterInput;
    ::DensityFunctionPtr const mWeightInput;
    ushort const               mTileSize;
    float const                mWeightDivisionThreshold;
    bool const                 mUseWeightThresholdOperatorGreaterThan;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ushort addToCalculators(::DensityCalculators&, ::DensityFunctionRegistry const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeightedHierarchicalVoronoiCellularDistance2DDensityFunction(
        ::DensityFunctionPtr,
        ::DensityFunctionPtr,
        ::DensityFunctionPtr,
        ushort,
        float,
        bool
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedHierarchicalVoronoiCellularDistance2DDensityFunction();
    // NOLINTEND
};
