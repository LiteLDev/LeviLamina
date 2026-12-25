#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
template <typename T0> class OptionalGlobal;
#endif
// clang-format on

struct VariableTickRateComponent {
public:
    // member variables
    // NOLINTBEGIN
    uchar mSimTicks;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static uchar unwrapSimTicks(::OptionalGlobal<::VariableTickRateComponent const> const& global);
#endif
    // NOLINTEND
};
