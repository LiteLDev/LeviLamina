#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ILevel;
// clang-format on

class EndChaosLightManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevel& mLevel;
    float     mEndChaosIntensityMultipler;
    float     mEndChaosPerpendicularAngle;
    float     mEndChaosAngle;
    float     mCurrentFlashDurationInTicks;
    float     mFlashDuration;
    float     mMinFlashDuration;
    float     mMaxFlashDuration;
    float     mCurrentFlashCooldownInTicks;
    float     mFlashCooldown;
    float     mMinFlashCooldown;
    float     mMaxFlashCooldown;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EndChaosLightManager(::ILevel&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EndChaosLightManager& operator=(EndChaosLightManager const&);
    EndChaosLightManager();
    // NOLINTEND
};
