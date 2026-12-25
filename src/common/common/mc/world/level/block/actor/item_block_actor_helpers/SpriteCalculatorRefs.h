#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ClockSpriteCalculator;
class CompassSpriteCalculator;
// clang-format on

namespace ItemBlockActorHelpers {

struct SpriteCalculatorRefs {
public:
    // member variables
    // NOLINTBEGIN
    ::ClockSpriteCalculator&   mClockSpriteCalc;
    ::CompassSpriteCalculator& mCompassSpriteCalc;
    ::CompassSpriteCalculator& mRecoveryCompassSpriteCalc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpriteCalculatorRefs& operator=(SpriteCalculatorRefs const&);
    SpriteCalculatorRefs();
#endif
    // NOLINTEND
};

} // namespace ItemBlockActorHelpers
