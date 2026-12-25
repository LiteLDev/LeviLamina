#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class ILevel;
class IRandom;
class ServerLevel;
// clang-format on

class SpawnChecks {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canHatchEgg(::ILevel const& level);

    MCNAPI static bool canRespawnEnderDragon(::ILevel const& level);

    MCNAPI static bool canReviveBees(::ILevel const& level);

    MCNAPI static bool canSpawnBees(::ILevel const& level);

    MCNAPI static bool canSpawnEnderDragon(::ServerLevel const& level);

    MCNAPI static bool canSpawnFromMobSpawnerBlock(::ILevel const& level);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool canSpawnNaturally(::ILevel const& level);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool canSpawnPigZombieFromPortal(::Dimension const& dimension, ::IRandom& random);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool canSpawnSkeletonTrap(::ILevel const& level, ::IRandom& random);

#if defined(LL_PLAT_A)
    MCNAPI static bool canSpawnTadpoles(::ILevel const& level);

    MCNAPI static bool canSpawnVillageDwellers(::ILevel const& level);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool canSpawnWanderingTrader(::ServerLevel const& level);

#if defined(LL_PLAT_A)
    MCNAPI static bool canSpawnWarden(::ILevel const& level);

    MCNAPI static bool canSpawnWithWorldGeneration(::ILevel const& level);

    MCNAPI static bool canTriggerRaid(::ILevel const& level);

    MCNAPI static bool shouldAbortRaid(::ILevel const& level);

    MCNAPI static bool shouldPauseRaid(::ILevel const& level);
#endif
    // NOLINTEND
};
