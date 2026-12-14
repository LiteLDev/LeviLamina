#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class MobSpawnRules;
#endif
// clang-format on

class SpawnConditions {
public:
    // member variables
    // NOLINTBEGIN
    bool       isOnSurface;
    bool       isInWater;
    bool       isInBubble;
    bool       isInLava;
    bool       isUnderground;
    uint64     delayEndWorldAge;
    int        rawBrightness;
    ::BlockPos pos;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SpawnConditions
    createSpawnConditionsWithSpawnRules(::SpawnConditions const& spawnConditions, ::MobSpawnRules const& spawnRules);
#endif
    // NOLINTEND
};
