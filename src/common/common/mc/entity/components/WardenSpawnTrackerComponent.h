#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
// clang-format on

class WardenSpawnTrackerComponent {
public:
    // member variables
    // NOLINTBEGIN
    int mThreatLevel;
    int mThreatLevelIncreaseCooldown;
    int mThreatLevelDecreaseTimer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WardenSpawnTrackerComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canIncreaseThreatLevel() const;

    MCNAPI void copyDataFrom(::WardenSpawnTrackerComponent const& copyFrom);
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void tick();

    MCNAPI int tryIncreaseThreatLevel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WardenSpawnTrackerComponent() = default;
#endif

    WardenSpawnTrackerComponent(int, int, int);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::SharedTypes::Legacy::LevelSoundEvent> getSoundEventForThreatLevel(int threatLevel);
#endif

    MCNAPI static bool hasNearbyWarden(::BlockSource& region, ::BlockPos const& pos);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
