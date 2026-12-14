#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LodestoneCompassComponentCalculator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk77ec74;
    ::ll::UntypedStorage<4, 4>  mUnk4cb0fb;
    ::ll::UntypedStorage<1, 1>  mUnkb51bea;
    ::ll::UntypedStorage<4, 12> mUnkb77297;
    ::ll::UntypedStorage<4, 4>  mUnk87a442;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LodestoneCompassComponentCalculator() = default;

    LodestoneCompassComponentCalculator(::LodestoneCompassComponentCalculator const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LodestoneCompassComponentCalculator& operator=(LodestoneCompassComponentCalculator const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static float& COOLDOWN_TIME_SECONDS();
    // NOLINTEND
};
