#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/DensityFunctionPtr.h"
#include "mc/world/level/levelgen/density/IDensityFunction.h"

// auto generated forward declare list
// clang-format off
class DensityCalculators;
class DensityFunctionRegistry;
// clang-format on

class WeightedVoronoiCellularDistance2DDensityFunction : public ::IDensityFunction {
public:
    // member variables
    // NOLINTBEGIN
    ::DensityFunctionPtr const mXJitterInput;
    ::DensityFunctionPtr const mZJitterInput;
    ::DensityFunctionPtr const mWeightInput;
    ushort const               mTileSize;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort addToCalculators(::DensityCalculators&, ::DensityFunctionRegistry const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedVoronoiCellularDistance2DDensityFunction(
        ::DensityFunctionPtr,
        ::DensityFunctionPtr,
        ::DensityFunctionPtr,
        ushort
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedVoronoiCellularDistance2DDensityFunction();
    // NOLINTEND
};
