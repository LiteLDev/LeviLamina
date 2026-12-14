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

class FractalDensityFunction : public ::IDensityFunction {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::DensityFunctionPtr const mInput;
    float const                mGain;
    int const                  mOctaves;
    int const                  mLacunarity;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FractalDensityFunction() /*override*/ = default;

    virtual ushort addToCalculators(::DensityCalculators&, ::DensityFunctionRegistry const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FractalDensityFunction(::DensityFunctionPtr, float, int, int);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FractalDensityFunction();
    // NOLINTEND
};
