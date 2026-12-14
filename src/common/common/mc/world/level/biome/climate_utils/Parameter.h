#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ClimateUtils {

struct Parameter {
public:
    // member variables
    // NOLINTBEGIN
    int64 mMin;
    int64 mMax;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Parameter(float min, float max);

#if !defined(LL_PLAT_A)
    MCAPI Parameter(int64 const& min, int64 const& max);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Parameter() = default;

#if defined(LL_PLAT_A)
    Parameter(int64 const& min, int64 const& max);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ClimateUtils::Parameter
    fromParameters(::ClimateUtils::Parameter const& minParam, ::ClimateUtils::Parameter const& maxParam);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(float min, float max);

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(int64 const& min, int64 const& max);
#endif
    // NOLINTEND
};

} // namespace ClimateUtils
