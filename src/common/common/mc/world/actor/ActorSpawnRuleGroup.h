#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Experiments;
class IMinecraftEventing;
class IWorldRegistriesProvider;
class LinkedAssetValidator;
class MobSpawnRules;
class Random;
class ResourcePackManager;
namespace br::spawn { class SpawnPlacements; }
namespace cereal { struct ReflectionCtx; }
struct ActorDefinitionIdentifier;
#if defined(LL_PLAT_A)
struct Tick;
#endif
// clang-format on

class ActorSpawnRuleGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, int> mCategoryLookup;
    ::std::unordered_map<::std::string, int> mSpawnDelayStartMap;
    ::IMinecraftEventing&                    mEventing;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorSpawnRuleGroup();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorSpawnRuleGroup(
        ::ResourcePackManager&         resourcePackManager,
        ::IWorldRegistriesProvider&    registries,
        ::br::spawn::SpawnPlacements&  spawnPlacements,
        ::cereal::ReflectionCtx const& ctx,
        ::LinkedAssetValidator&        linkedAssetValidator,
        ::Experiments const&           experiments,
        ::IMinecraftEventing&          eventing
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getActorSpawnPool(::ActorDefinitionIdentifier const& id) const;

    MCNAPI int getDelayEnd(::std::string const& id) const;

#if defined(LL_PLAT_A)
    MCNAPI void offSetDelayByCurrentTick(::Tick const& currentTick);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void resetDelayEnd(::MobSpawnRules spawnRules, uint64 age, ::Random& random);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorSpawnRuleGroup& operator=(ActorSpawnRuleGroup const&);
    ActorSpawnRuleGroup();
    ActorSpawnRuleGroup(ActorSpawnRuleGroup const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ResourcePackManager&         resourcePackManager,
        ::IWorldRegistriesProvider&    registries,
        ::br::spawn::SpawnPlacements&  spawnPlacements,
        ::cereal::ReflectionCtx const& ctx,
        ::LinkedAssetValidator&        linkedAssetValidator,
        ::Experiments const&           experiments,
        ::IMinecraftEventing&          eventing
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
