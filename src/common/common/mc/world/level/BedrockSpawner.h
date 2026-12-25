#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/SpawnSettings.h"
#include "mc/world/level/Spawner.h"
#include "mc/world/level/chunk/SpawnPlacements.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorSpawnRuleGroup;
class BlockPos;
class BlockSource;
class ChunkPos;
class IMinecraftEventing;
class IWorldRegistriesProvider;
class ItemActor;
class ItemStack;
class Level;
class LevelChunkVolumeData;
class Mob;
class Random;
class ResourcePackManager;
class SpawnConditions;
class SpawnGroupRegistry;
class Vec3;
namespace br::spawn { class EntityTypeCache; }
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
struct MobSpawnHerdInfo;
// clang-format on

class BedrockSpawner : public ::Spawner {
public:
    // member variables
    // NOLINTBEGIN
    ::Level&                                        mLevel;
    ::IMinecraftEventing&                           mEventing;
    ::SpawnSettings                                 mSpawnSettings;
    ::std::unique_ptr<::ActorSpawnRuleGroup>        mActorSpawnRules;
    ::std::unique_ptr<::SpawnGroupRegistry>         mSpawnGroupRegistry;
    ::std::unique_ptr<::br::spawn::EntityTypeCache> mEntityTypeCache;
    ::br::spawn::SpawnPlacements                    mSpawnPlacements;
    int                                             mBaseTypeCount[2][7];
    ::std::unordered_map<::HashedString, int>       mEntityTypeCount[2];
    int                                             mTotalEntityCount;
    uint                                            mSpawnableMobTickCount;
    uint                                            mSpawnableMobTickCountPrevious;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BedrockSpawner() /*override*/;

    virtual void initializeServerSide(::ResourcePackManager& rpm, ::IWorldRegistriesProvider& registries) /*override*/;

    virtual ::SpawnSettings const& getSpawnSettings() const /*override*/;

    virtual void setSpawnSettings(::SpawnSettings const& spawnSettings) /*override*/;

    virtual ::ActorSpawnRuleGroup const* getSpawnRules() const /*override*/;

    virtual ::ActorSpawnRuleGroup* getSpawnRulesMutable() const /*override*/;

    virtual ::SpawnGroupRegistry const* getSpawnGroupRegistry() const /*override*/;

    virtual ::br::spawn::EntityTypeCache* getEntityTypeCache() const /*override*/;

    virtual ::ItemActor* spawnItem(
        ::BlockSource&     region,
        ::ItemStack const& inst,
        ::Actor*           spawner,
        ::Vec3 const&      pos,
        int                throwTime
    ) /*override*/;

    virtual void postProcessSpawnMobs(::BlockSource& region, int xo, int zo, ::Random& random) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void
    tick(::BlockSource& region, ::LevelChunkVolumeData const& levelChunkVolumeData, ::ChunkPos chunkPos) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(
        ::BlockSource&                region,
        ::LevelChunkVolumeData const& levelChunkVolumeData,
        ::ChunkPos const              chunkPos
    ) /*override*/;
#endif

    virtual void tickMobCount() /*override*/;

    virtual void incrementSpawnableTickedMob() /*override*/;

    virtual uint getSpawnableTickedMobCountPrevious() const /*override*/;

    virtual ::std::unordered_set<::ActorUniqueID> spawnMobGroup(
        ::BlockSource&                  region,
        ::std::string const&            spawnGroupId,
        ::Vec3 const&                   pos,
        bool                            doScatter,
        bool                            validateDistToPlayer,
        ::std::function<void(::Mob&)>&& spawnedCallback
    ) /*override*/;

    virtual ::br::spawn::SpawnPlacements& getSpawnPlacements() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BedrockSpawner(::Level& level, ::IMinecraftEventing& eventing);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _spawnMobCluster(::BlockSource& region, ::BlockPos const& pos, ::SpawnConditions& conditions);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _spawnMobInCluster(
        ::BlockSource&                     region,
        ::ActorDefinitionIdentifier const& id,
        ::BlockPos const&                  pos,
        ::SpawnConditions const&           conditions,
        ::std::vector<::Mob*>&             spawnGroup
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _updateBaseTypeCount(::BlockSource& region, ::ChunkPos const& center);

#if defined(LL_PLAT_A)
    MCNAPI void _sendHerdEvents(::MobSpawnHerdInfo const& herdInfo, ::std::vector<::Mob*>& spawnGroup) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BedrockSpawner& operator=(BedrockSpawner const&);
    BedrockSpawner();
    BedrockSpawner(BedrockSpawner const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _isInsideAncientCity(::BlockSource const& region, ::BlockPos pos);

#if !defined(LL_PLAT_A)
    MCAPI static void _sendHerdEvents(::MobSpawnHerdInfo const& herdInfo, ::std::vector<::Mob*>& spawnGroup);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_set<::ChunkPos> const& SPAWN_RING_OFFSETS();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Level& level, ::IMinecraftEventing& eventing);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initializeServerSide(::ResourcePackManager& rpm, ::IWorldRegistriesProvider& registries);

    MCNAPI ::SpawnSettings const& $getSpawnSettings() const;

    MCNAPI void $setSpawnSettings(::SpawnSettings const& spawnSettings);

    MCNAPI ::ActorSpawnRuleGroup const* $getSpawnRules() const;

    MCNAPI ::ActorSpawnRuleGroup* $getSpawnRulesMutable() const;

    MCNAPI ::SpawnGroupRegistry const* $getSpawnGroupRegistry() const;

    MCNAPI ::br::spawn::EntityTypeCache* $getEntityTypeCache() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemActor* $spawnItem(
        ::BlockSource&     region,
        ::ItemStack const& inst,
        ::Actor*           spawner,
        ::Vec3 const&      pos,
        int                throwTime
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $postProcessSpawnMobs(::BlockSource& region, int xo, int zo, ::Random& random);

#if !defined(LL_PLAT_A)
    MCAPI void $tick(::BlockSource& region, ::LevelChunkVolumeData const& levelChunkVolumeData, ::ChunkPos chunkPos);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $tick(::BlockSource& region, ::LevelChunkVolumeData const& levelChunkVolumeData, ::ChunkPos const chunkPos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tickMobCount();

    MCNAPI void $incrementSpawnableTickedMob();

    MCNAPI uint $getSpawnableTickedMobCountPrevious() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unordered_set<::ActorUniqueID> $spawnMobGroup(
        ::BlockSource&                  region,
        ::std::string const&            spawnGroupId,
        ::Vec3 const&                   pos,
        bool                            doScatter,
        bool                            validateDistToPlayer,
        ::std::function<void(::Mob&)>&& spawnedCallback
    );

    MCNAPI ::br::spawn::SpawnPlacements& $getSpawnPlacements();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
