#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/dimension/Dimension.h"
#include "mc/world/level/dimension/LimboEntitiesVersion.h"
#include "mc/world/level/storage/StorageVersion.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ChunkSource;
class CompoundTag;
class EndChaosLightManager;
class EndDragonFight;
class LevelChunk;
class Vec3;
class WorldGenerator;
namespace br::worldgen { class StructureSetRegistry; }
struct BiomeIdType;
struct DerivedDimensionArguments;
struct DimensionType;
// clang-format on

class TheEndDimension : public ::Dimension {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::EndDragonFight>       mDragonFight;
    ::std::unique_ptr<::EndChaosLightManager> mEndChaosLightManager;
    bool                                      mEnderDragonExists;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TheEndDimension() /*override*/;

    virtual void startLeaveGame() /*override*/;

    virtual void init(::br::worldgen::StructureSetRegistry const& structureSetRegistry) /*override*/;

    virtual void tick() /*override*/;

    virtual ::BiomeIdType getDefaultBiomeId() const /*override*/;

    virtual bool isNaturalDimension() const /*override*/;

    virtual bool isValidSpawn(int x, int z) const /*override*/;

    virtual short getCloudHeight() const /*override*/;

    virtual bool mayRespawnViaBed() const /*override*/;

    virtual ::BlockPos getSpawnPos() const /*override*/;

    virtual int getSpawnYPosition() const /*override*/;

    virtual ::Vec3 translatePosAcrossDimension(::Vec3 const& originalPos, ::DimensionType fromId) const /*override*/;

    virtual void deserialize(::CompoundTag const& tag) /*override*/;

    virtual void serialize(::CompoundTag& tag) const /*override*/;

    virtual float getTimeOfDay(int time, float a) const /*override*/;

    virtual ::std::unique_ptr<::WorldGenerator>
    createGenerator(::br::worldgen::StructureSetRegistry const& structureSetRegistry) /*override*/;

    virtual bool levelChunkNeedsUpgrade(::LevelChunk const& lc) const /*override*/;

    virtual void upgradeLevelChunk(::ChunkSource& source, ::LevelChunk& lc, ::LevelChunk& generatedChunk) /*override*/;

    virtual void fixWallChunk(::ChunkSource& source, ::LevelChunk& lc) /*override*/;

    virtual ::Dimension::DirectionalLightState getDimensionDirectionalLightSourceState(float a) const /*override*/;

    virtual void setDimensionDirectionalLightControls(
        ::std::variant<::Dimension::ChaoticDirectionalLightControls> const& directionalLightControls
    ) /*override*/;

    virtual void _upgradeOldLimboEntity(::CompoundTag& tag, ::LimboEntitiesVersion vers) /*override*/;

    virtual ::std::unique_ptr<::ChunkSource> _wrapStorageForVersionCompatibility(
        ::std::unique_ptr<::ChunkSource> storageSource,
        ::StorageVersion                 levelVersion
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TheEndDimension(::DerivedDimensionArguments&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TheEndDimension();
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
    MCNAPI void $startLeaveGame();

    MCNAPI void $init(::br::worldgen::StructureSetRegistry const& structureSetRegistry);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick();

    MCNAPI ::BiomeIdType $getDefaultBiomeId() const;

    MCNAPI bool $isNaturalDimension() const;

    MCNAPI bool $isValidSpawn(int x, int z) const;

    MCNAPI short $getCloudHeight() const;

    MCNAPI bool $mayRespawnViaBed() const;

    MCNAPI ::BlockPos $getSpawnPos() const;

    MCNAPI int $getSpawnYPosition() const;

    MCNAPI ::Vec3 $translatePosAcrossDimension(::Vec3 const& originalPos, ::DimensionType fromId) const;

    MCNAPI void $deserialize(::CompoundTag const& tag);

    MCNAPI void $serialize(::CompoundTag& tag) const;

    MCNAPI float $getTimeOfDay(int time, float a) const;

    MCNAPI ::std::unique_ptr<::WorldGenerator>
    $createGenerator(::br::worldgen::StructureSetRegistry const& structureSetRegistry);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $levelChunkNeedsUpgrade(::LevelChunk const& lc) const;

    MCNAPI void $upgradeLevelChunk(::ChunkSource& source, ::LevelChunk& lc, ::LevelChunk& generatedChunk);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $fixWallChunk(::ChunkSource& source, ::LevelChunk& lc);

    MCNAPI ::Dimension::DirectionalLightState $getDimensionDirectionalLightSourceState(float a) const;

    MCNAPI void $setDimensionDirectionalLightControls(
        ::std::variant<::Dimension::ChaoticDirectionalLightControls> const& directionalLightControls
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $_upgradeOldLimboEntity(::CompoundTag& tag, ::LimboEntitiesVersion vers);

    MCNAPI ::std::unique_ptr<::ChunkSource>
    $_wrapStorageForVersionCompatibility(::std::unique_ptr<::ChunkSource> storageSource, ::StorageVersion levelVersion);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForSavedData();
#endif
    // NOLINTEND
};
