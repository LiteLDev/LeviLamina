#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/IDensityFunction.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class DensityCalculators;
class DensityFunctionRegistry;
#endif
// clang-format on

class ConstantValueDensityFunction : public ::IDensityFunction {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    float const mValue;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ConstantValueDensityFunction() /*override*/ = default;

    virtual ushort addToCalculators(::DensityCalculators&, ::DensityFunctionRegistry const&) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ConstantValueDensityFunction(float);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConstantValueDensityFunction();
    // NOLINTEND
};
