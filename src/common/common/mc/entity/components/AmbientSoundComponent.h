#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class IRandom;
#endif
// clang-format on

class AmbientSoundComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool mNeedsInitialization;
    int  mMinimumTimeTicks;
    int  mMaxAdditionalTimeTicks;
    int  mRemainingTimeTicks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void decreaseRemainingTimeTicks(int ticks);

    MCNAPI void initialize(float mMinimumTimeSeconds, float mMaxAdditionalTimeSeconds, ::IRandom& random);

    MCNAPI bool isTimeRemaining() const;

    MCNAPI void resetRemainingTime(::IRandom& random);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static bool
    extendAmbientSoundRemainingTimeIfBelow(::Actor& owner, float newRemainingTimeSeconds, float belowTimeSeconds);
#endif

    MCNAPI static void setAmbientSoundRemainingTime(::Actor& owner, float seconds);
    // NOLINTEND
};
