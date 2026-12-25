#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Random.h"
#include "mc/world/level/levelgen/WorldGenerator.h"
#include "mc/world/level/levelgen/feature/CanyonFeature.h"
#include "mc/world/level/levelgen/feature/MonsterRoomFeature.h"
#include "mc/world/level/levelgen/feature/UnderwaterCanyonFeature.h"

// auto generated forward declare list
// clang-format off
class Aquifer;
class Biome;
class BiomeArea;
class Block;
class BlockPos;
class BlockVolume;
class BlockVolumeTarget;
class BoundingBox;
class ChunkLocalNoiseCache;
class ChunkPos;
class ChunkViewSource;
class Dimension;
class LevelChunk;
class PerlinSimplexNoise;
class SurfaceLevelCache;
class XoroshiroPositionalRandomFactory;
namespace Util { template <typename T0, uint64 T1, uint64 T2, uint64 T3> class MultidimensionalArray; }
// clang-format on

class OverworldGenerator : public ::WorldGenerator {
public:
    // OverworldGenerator inner types declare
    // clang-format off
    struct ThreadData;
    // clang-format on

    // OverworldGenerator inner types define
    using NoiseBuffer = ::Util::MultidimensionalArray<float, 5, 5, 41>;

    struct ThreadData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::array<float, 1024>           buffer;
        ::std::array<float, 256>            depthBuffer;
        ::std::array<float, 256>            dataBuffer;
        ::std::array<::Block const*, 81920> blockBuffer;
        float*                              fi;
        float*                              fis;
        ::Random                            random;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                               mBiomeBlendKernel[9];
    bool const                                                          mIsLegacyWorld;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 112)> generatorHelpersPool;
    ::MonsterRoomFeature                                                monsterRoomFeature;
    ::CanyonFeature                                                     canyonFeature;
    ::UnderwaterCanyonFeature                                           underwaterCanyonFeature;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OverworldGenerator() /*override*/;

    virtual void loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool structurePostProcessChunk(::ChunkViewSource& neighborhoodIn) /*override*/;

    virtual bool decorationPostProcessChunk(::ChunkViewSource& neighborhoodIn) /*override*/;

    virtual ::Util::MultidimensionalArray<float, 5, 5, 41>
    generateDensityCellsForChunk(::ChunkPos const& chunkPos) const = 0;

    virtual ::WorldGenerator::BlockVolumeDimensions getBlockVolumeDimensions() const /*override*/;

    virtual void prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    ) /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const /*override*/;

    virtual int getLevelGenHeight() const = 0;

    virtual ::std::optional<::XoroshiroPositionalRandomFactory> getXoroshiroPositionalRandomFactory() const = 0;

    virtual ::std::unique_ptr<::Aquifer> tryMakeAquifer(
        ::ChunkPos const&          chunkPos,
        ::SurfaceLevelCache const& surfaceLevelCache,
        short                      minHeight,
        short                      levelGenHeight,
        short                      seaLevel
    ) const;

    virtual void decorateWorldGenLoadChunk(
        ::Biome const&       biome,
        ::LevelChunk&        lc,
        ::BlockVolumeTarget& target,
        ::Random&            random,
        ::ChunkPos const&    pos
    ) const /*override*/;

    virtual ::ChunkLocalNoiseCache createNoiseCache(::ChunkPos chunkPos) const;

    virtual ::PerlinSimplexNoise const& getSurfaceNoise() = 0;

    virtual ::std::unique_ptr<::PerlinSimplexNoise> const& getMaterialAdjNoise() const = 0;

    virtual void _prepareHeights(
        ::BlockVolume&                                                  box,
        ::ChunkPos const&                                               chunkPos,
        ::ChunkLocalNoiseCache const&                                   chunkLocalNoiseCache,
        ::Aquifer*                                                      aquiferPtr,
        ::std::function<void(::BlockPos const&, ::Block const&, int)>&& tickUpdateFn,
        bool                                                            factorInBeardsAndShavers,
        ::std::vector<short>*                                           ZXheights
    ) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OverworldGenerator(::Dimension& dimension, bool isLegacyWorld);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OverworldGenerator(::Dimension& dimension, bool isLegacyWorld);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OverworldGenerator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& dimension, bool isLegacyWorld);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $structurePostProcessChunk(::ChunkViewSource& neighborhoodIn);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $decorationPostProcessChunk(::ChunkViewSource& neighborhoodIn);

    MCNAPI ::WorldGenerator::BlockVolumeDimensions $getBlockVolumeDimensions() const;

    MCNAPI void $prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    );

    MCNAPI ::BiomeArea $getBiomeArea(::BoundingBox const& area, uint scale) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::unique_ptr<::Aquifer> $tryMakeAquifer(
        ::ChunkPos const&          chunkPos,
        ::SurfaceLevelCache const& surfaceLevelCache,
        short                      minHeight,
        short                      levelGenHeight,
        short                      seaLevel
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $decorateWorldGenLoadChunk(
        ::Biome const&       biome,
        ::LevelChunk&        lc,
        ::BlockVolumeTarget& target,
        ::Random&            random,
        ::ChunkPos const&    pos
    ) const;

    MCNAPI ::ChunkLocalNoiseCache $createNoiseCache(::ChunkPos chunkPos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIPreliminarySurfaceProvider();
#endif
    // NOLINTEND
};
