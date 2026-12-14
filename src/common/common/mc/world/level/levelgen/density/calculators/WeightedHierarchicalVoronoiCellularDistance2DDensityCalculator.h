#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/calculators/IDensityCalculator.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class DensityAllocator;
class DensityCalculators;
class DensityVolume;
#endif
// clang-format on

class WeightedHierarchicalVoronoiCellularDistance2DDensityCalculator : public ::IDensityCalculator {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ushort const mXJitterInput;
    ushort const mZJitterInput;
    ushort const mWeightInput;
    ushort const mTileSize;
    float const  mWeightDivisionThreshold;
    bool const   mUseWeightThresholdOperatorGreaterThan;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeightedHierarchicalVoronoiCellularDistance2DDensityCalculator(ushort, ushort, ushort, ushort, float, bool);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedHierarchicalVoronoiCellularDistance2DDensityCalculator();
    // NOLINTEND
};
