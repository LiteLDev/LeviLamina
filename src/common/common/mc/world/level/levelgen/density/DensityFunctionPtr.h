#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IDensityFunction;
// clang-format on

struct DensityFunctionPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::IDensityFunction>> mDensityFunction;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DensityFunctionPtr(::gsl::not_null<::std::shared_ptr<::IDensityFunction>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DensityFunctionPtr();
    // NOLINTEND
};
