#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/dimension/Dimension.h"
#include "mc/world/level/dimension/LimboEntitiesVersion.h"
#include "mc/world/level/storage/StorageVersion.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class CompoundTag;
class LevelChunk;
class Vec3;
class WorldGenerator;
namespace br::worldgen { class StructureSetRegistry; }
namespace mce { class Color; }
struct DerivedDimensionArguments;
struct DimensionType;
// clang-format on

class OverworldDimension : public ::Dimension {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OverworldDimension() /*override*/;

    virtual ::Vec3 translatePosAcrossDimension(::Vec3 const& originalPos, ::DimensionType fromId) const /*override*/;

    virtual ::std::unique_ptr<::WorldGenerator>
    createGenerator(::br::worldgen::StructureSetRegistry const& structureSetRegistry) /*override*/;

    virtual bool levelChunkNeedsUpgrade(::LevelChunk const& lc) const /*override*/;

    virtual void upgradeLevelChunk(::ChunkSource& source, ::LevelChunk& lc, ::LevelChunk& generatedChunk) /*override*/;

    virtual void fixWallChunk(::ChunkSource& source, ::LevelChunk& lc) /*override*/;

    virtual short getCloudHeight() const /*override*/;

    virtual ::mce::Color getBrightnessDependentFogColor(::mce::Color const& baseColor, float brightness) const
        /*override*/;

    virtual void _upgradeOldLimboEntity(::CompoundTag& tag, ::LimboEntitiesVersion vers) /*override*/;

    virtual ::std::unique_ptr<::ChunkSource> _wrapStorageForVersionCompatibility(
        ::std::unique_ptr<::ChunkSource> storageSource,
        ::StorageVersion                 levelVersion
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit OverworldDimension(::DerivedDimensionArguments&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OverworldDimension();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Vec3 $translatePosAcrossDimension(::Vec3 const& originalPos, ::DimensionType fromId) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::WorldGenerator> $createGenerator(
        ::br::worldgen::StructureSetRegistry const& structureSetRegistry
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $levelChunkNeedsUpgrade(::LevelChunk const& lc) const;

    MCNAPI void $upgradeLevelChunk(::ChunkSource& source, ::LevelChunk& lc, ::LevelChunk& generatedChunk);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $fixWallChunk(::ChunkSource& source, ::LevelChunk& lc);

    MCNAPI short $getCloudHeight() const;

    MCNAPI ::mce::Color $getBrightnessDependentFogColor(::mce::Color const& baseColor, float brightness) const;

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
