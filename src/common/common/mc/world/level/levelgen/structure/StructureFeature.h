#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Biome;
#endif
class BiomeSource;
class BlockPos;
class BlockSource;
class BoundingBox;
class Dimension;
class IPreliminarySurfaceProvider;
#if defined(LL_PLAT_A)
class LevelChunk;
#endif
class Random;
class StructureStart;
struct BiomeIdType;
template <typename T0> class buffer_span;
// clang-format on

class StructureFeature {
public:
    // StructureFeature inner types define
    using StructureMap = ::std::unordered_map<::ChunkPos, ::std::unique_ptr<::StructureStart>>;

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                                        mStructureFeatureType;
    ::std::unordered_map<::ChunkPos, ::std::unique_ptr<::StructureStart>> mCachedStructures;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mCacheMutex;
    ::std::unordered_set<::ChunkPos> mVisitedPositions;
    uint                             mRadius;
    int                              mXScale;
    int                              mZScale;
    ::std::mutex                     mCreateBlueprintsAndVisitedPositionsMutex;
    ::std::condition_variable        mBlueprintWaitVar;
    ::std::atomic<int>               mActiveBlueprintCreateCount;
    ::std::atomic<bool>              mBlueprintsFinished;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureFeature();

    virtual bool shouldAddHardcodedSpawnAreas() const;

    virtual bool shouldPostProcessMobs() const;

    virtual ::gsl::span<::BiomeIdType const> getRequiredBiomes() const;

    virtual bool getNearestGeneratedFeature(
        ::Dimension&                           dimension,
        ::BiomeSource const&                   biomeSource,
        ::BlockPos const&                      origin,
        ::BlockPos&                            pos,
        ::IPreliminarySurfaceProvider const&   preliminarySurfaceLevel,
        bool                                   mustBeInNewChunks,
        ::std::optional<::HashedString> const& biomeTag
    );

    virtual bool isFeatureChunk(
        ::BiomeSource const&                 biomeSource,
        ::Random&                            random,
        ::ChunkPos const&                    pos,
        uint                                 levelSeed,
        ::IPreliminarySurfaceProvider const& preliminarySurfaceLevel,
        ::Dimension const&                   dimension
    ) = 0;

    virtual ::std::unique_ptr<::StructureStart> createStructureStart(
        ::Dimension&                         generator,
        ::BiomeSource const&                 biomeSource,
        ::Random&                            random,
        ::ChunkPos const&                    lc,
        ::IPreliminarySurfaceProvider const& preliminarySurfaceLevel
    ) = 0;

    virtual ::StructureStart* getStructureAt(int cellX, int cellY, int cellZ);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) StructureFeature(uint seed, ::HashedString structureFeatureType);

#if defined(LL_PLAT_A)
    MCNAPI void addHardcodedSpawnAreas(::LevelChunk& lc);

    MCNAPI ::BlockPos chunkStartAtSurfaceLevel(
        ::IPreliminarySurfaceProvider const& preliminarySurfaceLevel,
        ::ChunkPos                           pos,
        int const                            defaultYLevel
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void createBlueprints(
        ::Dimension&                         dimension,
        ::ChunkPos const&                    cp,
        ::BiomeSource const&                 biomeSource,
        ::IPreliminarySurfaceProvider const& preliminarySurfaceLevel
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ChunkPos> findFarAwayStructures(::buffer_span<::ChunkPos> activeChunks, uint safetyBorder);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void foreachIntersectingStructureStart(::BoundingBox const& bb, ::std::function<void(::StructureStart&)> fn);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void garbageCollectBlueprints(::buffer_span<::ChunkPos> activeChunks, uint safetyBorder);

#if defined(LL_PLAT_A)
    MCNAPI bool isInsideBoundingFeature(int cellX, int cellY, int cellZ);

    MCNAPI bool postProcess(::BlockSource& region, ::Random& random, int chunkX, int chunkZ);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void postProcessMobsAt(::BlockSource& region, int chunkWestBlock, int chunkNorthBlock, ::Random& random);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureFeature();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool findNearestFeaturePositionBySpacing(
        ::Dimension&                           dimension,
        ::IPreliminarySurfaceProvider const&   preliminarySurfaceLevel,
        ::StructureFeature&                    feature,
        ::std::optional<::HashedString> const& biomeTag,
        ::BiomeSource const&                   biomeSource,
        ::BlockPos const&                      origin,
        ::BlockPos&                            result,
        int                                    featureSpacing,
        int                                    minFeatureSeparation,
        int                                    randomSalt,
        bool                                   tiltedSpacing,
        int                                    maxSearchRadius,
        bool                                   mustBeInNewChunks
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::pair<::BlockPos const, ::Biome const*> getBiomeForFeatureGeneration(
        ::BiomeSource const&                 biomeSource,
        ::ChunkPos const&                    chunkPos,
        ::IPreliminarySurfaceProvider const& preliminarySurfaceLevel
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ChunkPos getChunkPosInSpace(
        ::ChunkPos const& cp,
        ::Random&         random,
        uint              levelSeed,
        int               spacing,
        int               separation,
        int               salt,
        bool              tiltedSpacing
    );

#if defined(LL_PLAT_A)
    MCNAPI static void setRandomSeedFor(::Random& result, int x, int z, int salt, uint levelSeed);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(uint seed, ::HashedString structureFeatureType);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldAddHardcodedSpawnAreas() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldPostProcessMobs() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::gsl::span<::BiomeIdType const> $getRequiredBiomes() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $getNearestGeneratedFeature(
        ::Dimension&                           dimension,
        ::BiomeSource const&                   biomeSource,
        ::BlockPos const&                      origin,
        ::BlockPos&                            pos,
        ::IPreliminarySurfaceProvider const&   preliminarySurfaceLevel,
        bool                                   mustBeInNewChunks,
        ::std::optional<::HashedString> const& biomeTag
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureStart* $getStructureAt(int cellX, int cellY, int cellZ);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
