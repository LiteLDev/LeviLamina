#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/calculators/IDensityCalculator.h"

// auto generated forward declare list
// clang-format off
class DensityAllocator;
class DensityCalculators;
class DensityVolume;
// clang-format on

class FlatSurfaceDensityCalculator : public ::IDensityCalculator {
public:
    // member variables
    // NOLINTBEGIN
    int const mSurfaceHeight;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FlatSurfaceDensityCalculator() /*override*/ = default;

    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FlatSurfaceDensityCalculator(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlatSurfaceDensityCalculator();
    // NOLINTEND
};
