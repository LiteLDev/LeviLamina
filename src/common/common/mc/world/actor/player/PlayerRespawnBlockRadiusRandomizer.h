#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class XoroshiroRandom;
// clang-format on

class PlayerRespawnBlockRadiusRandomizer {
public:
    // member variables
    // NOLINTBEGIN
    uint mSpawnRadius;
    uint mPossibleOrigins;
    uint mLargestPrime;
    uint mStartOrigin;
    uint mCurrentOrigin;
    uint mIterationCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerRespawnBlockRadiusRandomizer(uint spawnRadius, ::XoroshiroRandom& random);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerRespawnBlockRadiusRandomizer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint spawnRadius, ::XoroshiroRandom& random);
    // NOLINTEND
};
