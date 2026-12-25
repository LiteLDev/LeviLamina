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

class DynamicLerpDensityCalculator : public ::IDensityCalculator {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ushort mInputA;
    ushort mInputB;
    ushort mInputAlpha;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DynamicLerpDensityCalculator() /*override*/ = default;

    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicLerpDensityCalculator(ushort, ushort, ushort);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicLerpDensityCalculator();
    // NOLINTEND
};
