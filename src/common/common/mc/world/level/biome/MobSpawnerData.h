#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/WeightedRandom.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/level/biome/MobSpawnRules.h"

// auto generated forward declare list
// clang-format off
class Mob;
class Random;
namespace br::worldgen { struct SpawnerData; }
// clang-format on

class MobSpawnerData : public ::WeightedRandom::WeighedRandomItem {
public:
    // MobSpawnerData inner types define
    using OnSelectActor = ::std::function<::ActorDefinitionIdentifier(::Random&)>;

    using OnSpawnHerd = ::std::function<void(::std::vector<::Mob*>&, ::Random&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier                              mIdentifier;
    ::MobSpawnRules                                          mSpawnRules;
    ::std::function<void(::std::vector<::Mob*>&, ::Random&)> mOnSpawnHerd;
    ::std::function<::ActorDefinitionIdentifier(::Random&)>  mOnSelectEntity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MobSpawnerData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobSpawnerData() = default;

    MobSpawnerData(::std::string const&, int, ::MobSpawnRules&);

    MobSpawnerData(
        int,
        ::MobSpawnRules&,
        ::std::function<void(::std::vector<::Mob*>&, ::Random&)>,
        ::std::function<::ActorDefinitionIdentifier(::Random&)>
    );

    MobSpawnerData(::ActorDefinitionIdentifier const&, int, ::MobSpawnRules&);

    MobSpawnerData(
        ::ActorDefinitionIdentifier const&,
        int,
        ::MobSpawnRules&,
        ::std::function<void(::std::vector<::Mob*>&, ::Random&)>
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::MobSpawnerData from(::br::worldgen::SpawnerData const& spawnerData);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
