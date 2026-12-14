#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class SpawnData;
struct TrialSpawnerWeightedLootTable;
// clang-format on

struct TrialSpawnerConfig {
public:
    // member variables
    // NOLINTBEGIN
    float                                          mTotalMobs;
    float                                          mSimultaneousMobs;
    float                                          mTotalMobsAddedPerPlayer;
    float                                          mSimultaneousMobsAddedPerPlayer;
    uint64                                         mTargetCooldownLength;
    int                                            mSpawnRange;
    int                                            mTicksBetweenSpawns;
    ::std::vector<::SpawnData>                     mSpawnPotentials;
    ::std::vector<::TrialSpawnerWeightedLootTable> mLootTables;
    ::std::string                                  mItemsToDropWhenOminous;
    ::std::string                                  mRegistryKey;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TrialSpawnerConfig();

    MCNAPI ~TrialSpawnerConfig();

    MCNAPI ::std::unique_ptr<::CompoundTag> asInlineConfig() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasRegistryKey() const;
#endif

    MCNAPI void loadConfig(::CompoundTag const* data);

#if !defined(LL_PLAT_A)
    MCNAPI ::TrialSpawnerConfig& operator=(::TrialSpawnerConfig const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI TrialSpawnerConfig(::TrialSpawnerConfig const&);

    MCNAPI TrialSpawnerConfig(::TrialSpawnerConfig&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrialSpawnerConfig(TrialSpawnerConfig const&);
#endif

#if defined(LL_PLAT_A)
    TrialSpawnerConfig& operator=(TrialSpawnerConfig const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::TrialSpawnerConfig const&);

    MCNAPI void* $constructor(::TrialSpawnerConfig&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
