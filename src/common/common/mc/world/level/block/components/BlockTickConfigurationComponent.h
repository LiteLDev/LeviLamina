#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
#endif
// clang-format on

class BlockTickConfigurationComponent {
public:
    // member variables
    // NOLINTBEGIN
    uint mDelayIntervalMinTicks;
    uint mDelayIntervalMaxTicks;
    bool mLooping;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getRandomTickDelay(::Random& random) const;
#endif
    // NOLINTEND
};
