#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DensityFunctionRegistry;
class IDensityCalculator;
struct DensityFunctionPtr;
// clang-format on

class DensityCalculators {
public:
    // DensityCalculators inner types define
#if !defined(LL_PLAT_A)
    using CalculatorIndexMap = ::std::unordered_map<void const*, ushort>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::IDensityCalculator>>       mCalculators;
    ::std::unique_ptr<::std::unordered_map<void const*, ushort>> mCalculatorIndices;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DensityCalculators(::DensityFunctionPtr, ::DensityFunctionRegistry const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DensityCalculators();
    // NOLINTEND
};
