#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/density/DensityDimensionality.h"
#endif
#include "mc/world/level/levelgen/density/calculators/IDensityCalculator.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class DensityAllocator;
class DensityCalculators;
class DensityVolume;
class Pos;
#endif
// clang-format on

class WrappedLambdaDensityCalculator : public ::IDensityCalculator {
public:
    // WrappedLambdaDensityCalculator inner types define
#if !defined(LL_PLAT_A)
    using LambdaDensityFuncAccessor = ::std::function<float(::Pos, ::std::vector<float> const&)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::std::function<float(::Pos, ::std::vector<float> const&)> const mAccessorFunc;
    ::std::vector<ushort> const                                      mInputCalculatorIndices;
    ::DensityDimensionality const                                    mDimensionality;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~WrappedLambdaDensityCalculator() /*override*/ = default;

    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WrappedLambdaDensityCalculator(
        ::std::function<float(::Pos, ::std::vector<float> const&)>,
        ::std::vector<ushort>,
        ::DensityDimensionality
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WrappedLambdaDensityCalculator();
    // NOLINTEND
};
