#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Mob;
// clang-format on

class CelebrateHuntComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool   mCelebrating;
    ::Tick mCelebrateUntil;
    ::Tick mNextSoundEventTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent const getCelebrateSound(::Mob const& mob) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Tick const getCelebrateUntil() const;

    MCNAPI ::Tick const getNextSoundEventTick() const;

    MCNAPI bool isCelebrating() const;
#endif

    MCNAPI void setNextSoundEventTick(::Mob const& mob);

#if defined(LL_PLAT_A)
    MCNAPI void startCelebrating(::Tick const& celebrateUntil);

    MCNAPI void stopCelebrating();
#endif
    // NOLINTEND
};
