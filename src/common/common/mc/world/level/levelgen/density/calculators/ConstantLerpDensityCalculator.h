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

class ConstantLerpDensityCalculator : public ::IDensityCalculator {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ushort mInputA;
    ushort mInputB;
    float  mAlpha;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ConstantLerpDensityCalculator() /*override*/ = default;

    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ConstantLerpDensityCalculator(ushort, ushort, float);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConstantLerpDensityCalculator();
    // NOLINTEND
};
