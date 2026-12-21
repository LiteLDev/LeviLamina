#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class Level;
// clang-format on

class WanderingTraderScheduler {
public:
    // member variables
    // NOLINTBEGIN
    ::Level&        mLevel;
    uint64          mTickToCheckIfSpawning;
    bool            mSpawnWanderingTrader;
    int             mDaysSinceLastSpawn;
    ::ActorUniqueID mWanderingTraderUUID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void readSaveData();
#endif

    MCNAPI void tick();

    MCNAPI void writeSaveData() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos> _findValidSpawnPosUnder(::BlockPos const& pos, ::BlockSource& region) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WanderingTraderScheduler(::Level&);

    ~WanderingTraderScheduler() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WanderingTraderScheduler& operator=(WanderingTraderScheduler const&);
    WanderingTraderScheduler();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::BlockPos> _findValidSpawnPosUnder(::BlockPos const& pos, ::BlockSource& region);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::vector<float> const& CHANCE_TO_SPAWN_PER_DAY();
#endif
    // NOLINTEND
};
