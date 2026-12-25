#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/WeightedRandom.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"

class MobSpawnerPermutation : public ::WeightedRandom::WeighedRandomItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier mId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MobSpawnerPermutation();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobSpawnerPermutation(int, ::ActorDefinitionIdentifier const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobSpawnerPermutation();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
