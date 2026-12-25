#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/util/random/XoroshiroRandom.h"
#include "mc/world/actor/player/PlayerRespawnBlockRadiusRandomizer.h"
#include "mc/world/level/GeneratorType.h"

class PlayerRespawnRandomizer {
public:
    // member variables
    // NOLINTBEGIN
    ::XoroshiroRandom                    mRandom;
    uint                                 mSpawnRadius;
    uint                                 mSquaredRadius;
    ::PlayerRespawnBlockRadiusRandomizer mSecondaryRandomizer;
    ::PlayerRespawnBlockRadiusRandomizer mPrimaryRandomizer;
    ::Vec3                               mSpawnCenter;
    ::Vec3                               mPrimaryOffset;
    ::Vec3                               mPrimaryScale;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerRespawnRandomizer(uint, ::GeneratorType const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerRespawnRandomizer();
    // NOLINTEND
};
