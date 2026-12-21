#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/ActorSpawnRuleGroup.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/registry/SpawnGroupRegistry.h"
#include "mc/world/actor/spawn_category/Type.h"
#include "mc/world/level/SpawnBiomeType.h"
#include "mc/world/level/SpawnSettings.h"
#include "mc/world/level/Spawner.h"
#include "mc/world/level/chunk/EntityPredicateToken.h"
#include "mc/world/level/chunk/EntityType.h"
#include "mc/world/level/chunk/EntityTypeCache.h"
#include "mc/world/level/chunk/FinalizeMobToken.h"
#include "mc/world/level/chunk/HeightmapToken.h"
#include "mc/world/level/chunk/ObstructionPredicateToken.h"
#include "mc/world/level/chunk/PlacementType.h"
#include "mc/world/level/chunk/PlacementTypeToken.h"
#include "mc/world/level/chunk/SpawnPlacements.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Biome;
#if defined(LL_PLAT_A)
class Block;
#endif
class BlockPos;
class BlockSource;
class ChunkPos;
class IMinecraftEventing;
class IRandom;
class IWorldRegistriesProvider;
class Level;
class LevelChunkVolumeData;
class Mob;
class Random;
class ResourcePackManager;
class Vec3;
namespace br::spawn { struct State; }
struct ActorUniqueID;
// clang-format on

class NaturalSpawner : public ::Spawner {
public:
    // NaturalSpawner inner types define
    using AfterSpawnCallback = ::std::function<void(::Mob&, ::LevelChunkVolumeData const&)>;

    using SpawnPredicate = ::std::function<bool(::ActorType, ::BlockPos, ::LevelChunkVolumeData const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::Level&                                        mLevel;
    ::IMinecraftEventing&                           mEventing;
    ::SpawnSettings                                 mSpawnSettings;
    ::br::spawn::SpawnPlacements                    mSpawnPlacements;
    ::std::unique_ptr<::ActorSpawnRuleGroup>        mActorSpawnRules;
    ::std::unique_ptr<::SpawnGroupRegistry>         mSpawnGroupRegistry;
    ::std::unique_ptr<::br::spawn::EntityTypeCache> mEntityTypeCache;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NaturalSpawner() /*override*/ = default;

    virtual ::std::tuple<::std::array<::SpawnCategory::Type, 8>, uint64>
    filteredSpawningCategories(::br::spawn::State const&, bool, bool, bool) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void spawnForChunk(
        ::BlockSource&,
        ::LevelChunkVolumeData const&,
        ::br::spawn::State&,
        ::gsl::span<::SpawnCategory::Type>,
        ::IRandom&
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void spawnForChunk(
        ::BlockSource&,
        ::LevelChunkVolumeData const&,
        ::br::spawn::State&,
        ::gsl::span<::SpawnCategory::Type>,
        ::IRandom&
    ) const /*override*/;
#endif

    virtual void spawnMobsForChunkGeneration(::BlockSource&, ::Biome const&, ::ChunkPos, ::IRandom&) const /*override*/;

    virtual ::br::spawn::SpawnPlacements& getSpawnPlacements() /*override*/;

    virtual void initializeServerSide(::ResourcePackManager&, ::IWorldRegistriesProvider&) /*override*/;

    virtual ::SpawnSettings const& getSpawnSettings() const /*override*/;

    virtual void setSpawnSettings(::SpawnSettings const&) /*override*/;

    virtual ::ActorSpawnRuleGroup const* getSpawnRules() const /*override*/;

    virtual ::ActorSpawnRuleGroup* getSpawnRulesMutable() const /*override*/;

    virtual ::SpawnGroupRegistry const* getSpawnGroupRegistry() const /*override*/;

    virtual ::br::spawn::EntityTypeCache* getEntityTypeCache() const /*override*/;

    virtual void postProcessSpawnMobs(::BlockSource&, int, int, ::Random&) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void tick(::BlockSource&, ::LevelChunkVolumeData const&, ::ChunkPos) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(::BlockSource&, ::LevelChunkVolumeData const&, ::ChunkPos const) /*override*/;
#endif

    virtual void tickMobCount() /*override*/;

    virtual void incrementSpawnableTickedMob() /*override*/;

    virtual uint getSpawnableTickedMobCountPrevious() const /*override*/;

    virtual ::std::unordered_set<::ActorUniqueID> spawnMobGroup(
        ::BlockSource&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        ::std::function<void(::Mob&)>&&
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NaturalSpawner(::Level&, ::IMinecraftEventing&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NaturalSpawner& operator=(NaturalSpawner const&);
    NaturalSpawner();
    NaturalSpawner(NaturalSpawner const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool
    isValidEmptySpawnBlock(::BlockSource&, ::BlockPos, ::Block const& blockState, ::br::spawn::EntityType const& type);
#endif
    // NOLINTEND
};
