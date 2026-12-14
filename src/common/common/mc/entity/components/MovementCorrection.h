#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/entity/components/CorrectionMethod.h"

struct MovementCorrection {
public:
    // member variables
    // NOLINTBEGIN
    ::CorrectionMethod mMethod;
    ::Vec3             mAcceptPosition;
    uchar              mNewDivergenceCounter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MovementCorrection(::CorrectionMethod method, ::Vec3 const& acceptPosition);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MovementCorrection(::CorrectionMethod method, ::Vec3 const& acceptPosition);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MovementCorrection();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CorrectionMethod method, ::Vec3 const& acceptPosition);
#endif
    // NOLINTEND
};
