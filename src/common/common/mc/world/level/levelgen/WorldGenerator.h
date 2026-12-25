#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/InstancedThreadLocalValue.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/chunk/ChunkSource.h"
#include "mc/world/level/levelgen/v1/IPreliminarySurfaceProvider.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BiomeSource;
class BlockPos;
class BlockSource;
class BlockVolume;
class BlockVolumeTarget;
class BoundingBox;
class Dimension;
class HashedString;
class LevelChunk;
class Random;
class StructureFeature;
class StructureFeatureRegistry;
namespace br::worldgen { class ChunkAccessor; }
namespace br::worldgen { class StructureInstance; }
#if !defined(LL_PLAT_A)
namespace br::worldgen { struct ChunkStructureAccess; }
#endif
namespace br::worldgen { struct Structure; }
template <typename T0> class buffer_span;
template <uint T0> class DividedPos2d;
// clang-format on

class WorldGenerator : public ::ChunkSource, public ::IPreliminarySurfaceProvider {
public:
    // WorldGenerator inner types declare
    // clang-format off
    struct BlockVolumeDimensions;
    // clang-format on

    // WorldGenerator inner types define
    struct BlockVolumeDimensions {
    public:
        // member variables
        // NOLINTBEGIN
        uint mWidth;
        uint mDepth;
        uint mHeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::StructureFeatureRegistry> mStructureFeatureRegistry;
    ::std::mutex                                  mCreateStructuresAndVisitedPositionsMutex;
    ::std::condition_variable                     mStructureInstanceWaitVar;
    ::std::atomic<int>                            mActiveStructureInstanceCreateCount;
    ::std::unordered_set<::ChunkPos>              mVisitedPositions;
    ::Bedrock::Threading::InstancedThreadLocalValue<::br::worldgen::ChunkAccessor*> mThreadLocalHeightmapProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldGenerator() /*override*/;

    virtual ::HashedString findStructureFeatureTypeAt(::BlockPos const& pos);

    virtual bool isStructureFeatureTypeAt(::BlockPos const& pos, ::HashedString type) const;

    virtual bool findNearestStructureFeature(
        ::HashedString                  feature,
        ::BlockPos const&               origin,
        ::BlockPos&                     pos,
        bool                            mustBeInNewChunks,
        ::std::optional<::HashedString> biomeTag,
        int                             searchRadiusCells
    );

    virtual ::StructureFeature* getStructureFeatureOfType(::HashedString type) const;

    virtual void garbageCollectBlueprints(::buffer_span<::ChunkPos> activeChunks);

    virtual void prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    ) = 0;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const = 0;

    virtual ::BiomeSource const& getBiomeSource() const = 0;

    virtual ::WorldGenerator::BlockVolumeDimensions getBlockVolumeDimensions() const = 0;

    virtual ::BlockPos findSpawnPosition() const = 0;

    virtual void
    postProcessMobsAt(::BlockSource& region, int chunkWestBlock, int chunkNorthBlock, ::Random& random) /*override*/;

    virtual void postProcessMobsAt(::BlockSource& region, ::BoundingBox const& chunkBB) const /*override*/;

    virtual ::std::optional<short> getPreliminarySurfaceLevel(::DividedPos2d<4> worldQuartPos) const /*override*/;

    virtual void debugRender();

    virtual void propagateCombinedChunkSource(::ChunkSource* chunkSource);

    virtual void decorateWorldGenLoadChunk(
        ::Biome const&       biome,
        ::LevelChunk&        lc,
        ::BlockVolumeTarget& target,
        ::Random&            random,
        ::ChunkPos const&    pos
    ) const = 0;

    virtual void decorateWorldGenPostProcess(
        ::Biome const& biome,
        ::LevelChunk&  lc,
        ::BlockSource& source,
        ::Random&      random
    ) const = 0;

    virtual ::std::shared_ptr<::br::worldgen::StructureInstance>
    _tryGetOrLoadStructureInstanceAt(::ChunkPos const& cp, ::br::worldgen::Structure const& structure) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldGenerator(::Dimension& dimension);

#if !defined(LL_PLAT_A)
    MCNAPI
    WorldGenerator(::Dimension& dimension, ::std::unique_ptr<::StructureFeatureRegistry> structureFeatureRegistry);

    MCAPI bool _tryGenerateStructure(
        ::br::worldgen::Structure const&      structure,
        ::ChunkPos const&                     chunkPos,
        ::br::worldgen::ChunkStructureAccess& structureAccess
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addHardcodedSpawnAreas(::LevelChunk& lc);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<short> computeChunkHeightMap(::ChunkPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI ::StructureFeatureRegistry& getStructureFeatureRegistry() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI void postProcessStructureFeatures(::BlockSource& region, ::Random& random, uint seed, int chunkX, int chunkZ);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    postProcessStructureFeatures(::BlockSource& region, ::Random& random, uint const seed, int chunkX, int chunkZ);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void postProcessStructures(::BlockSource& region, ::Random&, int chunkX, int chunkZ);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void preProcessStructures(::Dimension& dimension, ::ChunkPos const& cp, ::BiomeSource const& biomeSource);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void prepareStructureFeatureBlueprints(
        ::Dimension&                         dimension,
        ::ChunkPos const&                    cp,
        ::BiomeSource const&                 biomeSource,
        ::IPreliminarySurfaceProvider const& preliminarySurfaceProvider
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void waitForStructures();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    WorldGenerator(::Dimension& dimension, ::std::unique_ptr<::StructureFeatureRegistry> structureFeatureRegistry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldGenerator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Dimension& dimension);

#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::Dimension& dimension, ::std::unique_ptr<::StructureFeatureRegistry> structureFeatureRegistry);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::HashedString $findStructureFeatureTypeAt(::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isStructureFeatureTypeAt(::BlockPos const& pos, ::HashedString type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $findNearestStructureFeature(
        ::HashedString                  feature,
        ::BlockPos const&               origin,
        ::BlockPos&                     pos,
        bool                            mustBeInNewChunks,
        ::std::optional<::HashedString> biomeTag,
        int                             searchRadiusCells
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureFeature* $getStructureFeatureOfType(::HashedString type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $garbageCollectBlueprints(::buffer_span<::ChunkPos> activeChunks);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $postProcessMobsAt(::BlockSource& region, int chunkWestBlock, int chunkNorthBlock, ::Random& random);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $postProcessMobsAt(::BlockSource& region, ::BoundingBox const& chunkBB) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<short> $getPreliminarySurfaceLevel(
        ::DividedPos2d<4> worldQuartPos
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $debugRender();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $propagateCombinedChunkSource(::ChunkSource* chunkSource);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::br::worldgen::StructureInstance> $_tryGetOrLoadStructureInstanceAt(
        ::ChunkPos const&                cp,
        ::br::worldgen::Structure const& structure
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForChunkSource();
#endif

    MCNAPI static void** $vftableForIPreliminarySurfaceProvider();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::WorldGenerator, $getPreliminarySurfaceLevel, ::std::optional<short>(::DividedPos2d<4>) const, ::IPreliminarySurfaceProvider);
#endif
// clang-format on
// NOLINTEND
