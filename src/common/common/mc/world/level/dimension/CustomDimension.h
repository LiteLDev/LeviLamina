#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeIdType.h"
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
struct CustomDimensionOptions;
struct DerivedDimensionArguments;
struct DimensionType;
// clang-format on

class CustomDimension : public ::Dimension {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::unique_ptr<::WorldGenerator>(::Dimension&)> mGeneratorCreator;
    ::BiomeIdType                                                      mDefaultBiome;
    short                                                              mDefaultCloudHeight;
    bool                                                               mRenderClouds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomDimension() /*override*/;

    virtual ::Vec3 translatePosAcrossDimension(::Vec3 const& originalPos, ::DimensionType fromId) const /*override*/;

    virtual ::std::unique_ptr<::WorldGenerator>
    createGenerator(::br::worldgen::StructureSetRegistry const&) /*override*/;

    virtual bool levelChunkNeedsUpgrade(::LevelChunk const&) const /*override*/;

    virtual void upgradeLevelChunk(::ChunkSource&, ::LevelChunk&, ::LevelChunk&) /*override*/;

    virtual void fixWallChunk(::ChunkSource&, ::LevelChunk&) /*override*/;

    virtual ::mce::Color getBrightnessDependentFogColor(::mce::Color const& baseColor, float brightness) const
        /*override*/;

    virtual short getCloudHeight() const /*override*/;

    virtual bool shouldRenderClouds() const /*override*/;

    virtual void _upgradeOldLimboEntity(::CompoundTag&, ::LimboEntitiesVersion) /*override*/;

    virtual ::std::unique_ptr<::ChunkSource> _wrapStorageForVersionCompatibility(
        ::std::unique_ptr<::ChunkSource> storageSource,
        ::StorageVersion                 levelVersion
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CustomDimension(
        ::DerivedDimensionArguments&&   args,
        ::DimensionType                 id,
        ::std::string const&            name,
        ::CustomDimensionOptions const& options
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CustomDimension(::DerivedDimensionArguments&&, ::DimensionType, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomDimension();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::DerivedDimensionArguments&&   args,
        ::DimensionType                 id,
        ::std::string const&            name,
        ::CustomDimensionOptions const& options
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Vec3 $translatePosAcrossDimension(::Vec3 const& originalPos, ::DimensionType fromId) const;

    MCNAPI ::std::unique_ptr<::WorldGenerator> $createGenerator(::br::worldgen::StructureSetRegistry const&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $levelChunkNeedsUpgrade(::LevelChunk const&) const;

    MCNAPI void $upgradeLevelChunk(::ChunkSource&, ::LevelChunk&, ::LevelChunk&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $fixWallChunk(::ChunkSource&, ::LevelChunk&);

    MCNAPI ::mce::Color $getBrightnessDependentFogColor(::mce::Color const& baseColor, float brightness) const;

    MCNAPI short $getCloudHeight() const;

    MCNAPI bool $shouldRenderClouds() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $_upgradeOldLimboEntity(::CompoundTag&, ::LimboEntitiesVersion);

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
