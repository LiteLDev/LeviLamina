#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/RidingOffsetInterpolationPair.h"

struct PassengerRenderingRidingOffsetComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::RidingOffsetInterpolationPair mInterpolationPair;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PassengerRenderingRidingOffsetComponent(::RidingOffsetInterpolationPair const& interpolationPair);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit PassengerRenderingRidingOffsetComponent(::RidingOffsetInterpolationPair const& interpolationPair);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PassengerRenderingRidingOffsetComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RidingOffsetInterpolationPair const& interpolationPair);
#endif
    // NOLINTEND
};
