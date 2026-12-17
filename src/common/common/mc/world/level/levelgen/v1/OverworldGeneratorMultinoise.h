#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MultidimensionalArray.h"
#include "mc/world/level/DividedPos2d.h"
#include "mc/world/level/levelgen/synth/AquiferNoises.h"
#include "mc/world/level/levelgen/synth/CavifierNoises.h"
#include "mc/world/level/levelgen/synth/LegacyBlendedNoise.h"
#include "mc/world/level/levelgen/synth/OverworldNoises3d.h"
#include "mc/world/level/levelgen/synth/PerlinSimplexNoise.h"
#include "mc/world/level/levelgen/v1/DepthBasedBlockSupplier.h"
#include "mc/world/level/levelgen/v1/NoodleCavifierNoises.h"
#include "mc/world/level/levelgen/v1/OreVeinifierNoises.h"
#include "mc/world/level/levelgen/v1/OverworldGenerator.h"

// auto generated forward declare list
// clang-format off
class Aquifer;
class BaseGameVersion;
class Biome;
class BiomeRegistry;
class BiomeSource;
class Block;
class BlockPos;
class BlockSource;
class BlockVolume;
class Cavifier;
class ChunkBlender;
class ChunkBlenderFactory;
class ChunkLocalNoiseCache;
class ChunkPos;
class ChunkSource;
class Dimension;
class DimensionHeightRange;
class Experiments;
class LevelChunk;
class LevelSeed64;
class NoodleCavifier;
class OreVeinifier;
class Random;
class SurfaceLevelCache;
class XoroshiroPositionalRandomFactory;
struct TerrainInfo;
// clang-format on

class OverworldGeneratorMultinoise : public ::OverworldGenerator {
public:
    // OverworldGeneratorMultinoise inner types declare
    // clang-format off
    struct BlockGenerationResult;
    struct Noises;
    // clang-format on

    // OverworldGeneratorMultinoise inner types define
    struct BlockGenerationResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const* block;
        bool const     shouldTickUpdate;
        // NOLINTEND
    };

    struct Noises {
    public:
        // member variables
        // NOLINTBEGIN
        ::LegacyBlendedNoise const      mTerrainNoise;
        ::CavifierNoises const          mCavifierNoises;
        ::AquiferNoises const           mAquiferNoises;
        ::NoodleCavifierNoises const    mNoodleCavifierNoises;
        ::OreVeinifierNoises const      mOreVeinifierNoises;
        ::PerlinSimplexNoise const      mBlendNoise;
        ::PerlinSimplexNoise const      mSurfaceNoise;
        ::OverworldNoises3d const       mCommonNoise;
        ::DepthBasedBlockSupplier const mDeepslateSupplier;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Noises();
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI)
        static ::OverworldGeneratorMultinoise::Noises make(::XoroshiroPositionalRandomFactory const& randomFactory);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::OverworldGeneratorMultinoise::Noises> mNoises;
    ::std::unique_ptr<::BiomeSource>                        mBiomeSource;
    ::std::unique_ptr<::Cavifier>                           mCavifier;
    ::std::unique_ptr<::PerlinSimplexNoise>                 mMaterialAdjNoise;
    ::std::unique_ptr<::ChunkBlender>                       mFixedChunkBlender;
    ::std::unique_ptr<::ChunkBlenderFactory>                mChunkBlenderFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OverworldGeneratorMultinoise() /*override*/;

    virtual ::BiomeSource const& getBiomeSource() const /*override*/;

    virtual ::BlockPos findSpawnPosition() const /*override*/;

    virtual ::std::optional<short> getPreliminarySurfaceLevel(::DividedPos2d<4> worldQuartPos) const /*override*/;

    virtual int getLevelGenHeight() const /*override*/;

    virtual ::Util::MultidimensionalArray<float, 5, 5, 41>
    generateDensityCellsForChunk(::ChunkPos const& chunkPos) const /*override*/;

    virtual void propagateCombinedChunkSource(::ChunkSource* chunkSource) /*override*/;

    virtual bool chunkPosNeedsBlending(::ChunkPos const& cp) /*override*/;

    virtual ::ChunkLocalNoiseCache createNoiseCache(::ChunkPos chunkPos) const /*override*/;

    virtual ::PerlinSimplexNoise const& getSurfaceNoise() /*override*/;

    virtual ::std::unique_ptr<::PerlinSimplexNoise> const& getMaterialAdjNoise() const /*override*/;

    virtual void
    decorateWorldGenPostProcess(::Biome const&, ::LevelChunk& lc, ::BlockSource& source, ::Random& random) const
        /*override*/;

    virtual void _prepareHeights(
        ::BlockVolume&                                                  box,
        ::ChunkPos const&                                               chunkPos,
        ::ChunkLocalNoiseCache const&                                   chunkLocalNoiseCache,
        ::Aquifer*                                                      aquiferPtr,
        ::std::function<void(::BlockPos const&, ::Block const&, int)>&& tickUpdateFn,
        bool                                                            factorInBeardsAndShavers,
        ::std::vector<short>*                                           ZXheights
    ) /*override*/;

    virtual ::std::unique_ptr<::Aquifer> tryMakeAquifer(
        ::ChunkPos const&          chunkPos,
        ::SurfaceLevelCache const& surfaceLevelCache,
        short                      minHeight,
        short                      levelGenHeight,
        short                      seaLevel
    ) const /*override*/;

    virtual ::std::optional<::XoroshiroPositionalRandomFactory> getXoroshiroPositionalRandomFactory() const
        /*override*/;

    virtual void _clearBlendingCache() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) OverworldGeneratorMultinoise(::Dimension& dimension, ::LevelSeed64 seed, ::Biome const* biomeOverride);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Util::MultidimensionalArray<float, 5, 5, 41> _generateDensityCellsForChunk(
        ::ChunkPos const&             chunkPos,
        ::ChunkLocalNoiseCache const& chunkLocalNoiseCache,
        ::NoodleCavifier*             noodleCavifier,
        ::OreVeinifier*               oreVeinifier
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OverworldGeneratorMultinoise();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::TerrainInfo _attenuateOffsetAndFactor(
        ::DividedPos2d<4>      worldQuartPos,
        ::TerrainInfo          defaultTerrainInfo,
        ::ChunkBlender const*  testFixedChunkBlender,
        ::ChunkBlenderFactory& chunkBlenderFactory
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ChunkLocalNoiseCache createNoiseCache(
        ::ChunkPos                 chunkPos,
        ::OverworldNoises3d const& overworldNoises3d,
        ::ChunkBlender const*      testFixedChunkBlender,
        ::ChunkBlenderFactory&     chunkBlenderFactory
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unique_ptr<::BiomeSource> makeBiomeSource(
        ::XoroshiroPositionalRandomFactory const& random,
        ::BiomeRegistry const&                    biomeRegistry,
        ::Biome const*                            overrideBiome,
        ::BaseGameVersion const&                  baseGameVersion,
        ::Experiments const&                      experiments,
        ::OverworldNoises3d const&                overworldNoises,
        ::ChunkBlenderFactory&                    chunkBlenderFactory,
        ::DimensionHeightRange const&             heightRange
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::Dimension& dimension, ::LevelSeed64 seed, ::Biome const* biomeOverride);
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
    MCNAPI ::BiomeSource const& $getBiomeSource() const;

    MCNAPI ::BlockPos $findSpawnPosition() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<short> $getPreliminarySurfaceLevel(
        ::DividedPos2d<4> worldQuartPos
    ) const;

    MCNAPI int $getLevelGenHeight() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Util::MultidimensionalArray<float, 5, 5, 41> $generateDensityCellsForChunk(
        ::ChunkPos const& chunkPos
    ) const;

    MCNAPI void $propagateCombinedChunkSource(::ChunkSource* chunkSource);

    MCNAPI bool $chunkPosNeedsBlending(::ChunkPos const& cp);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ChunkLocalNoiseCache $createNoiseCache(::ChunkPos chunkPos) const;

    MCNAPI ::PerlinSimplexNoise const& $getSurfaceNoise();

    MCNAPI ::std::unique_ptr<::PerlinSimplexNoise> const& $getMaterialAdjNoise() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $decorateWorldGenPostProcess(::Biome const&, ::LevelChunk& lc, ::BlockSource& source, ::Random& random) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $_prepareHeights(
        ::BlockVolume&                                                  box,
        ::ChunkPos const&                                               chunkPos,
        ::ChunkLocalNoiseCache const&                                   chunkLocalNoiseCache,
        ::Aquifer*                                                      aquiferPtr,
        ::std::function<void(::BlockPos const&, ::Block const&, int)>&& tickUpdateFn,
        bool                                                            factorInBeardsAndShavers,
        ::std::vector<short>*                                           ZXheights
    );

    MCNAPI ::std::unique_ptr<::Aquifer> $tryMakeAquifer(
        ::ChunkPos const&          chunkPos,
        ::SurfaceLevelCache const& surfaceLevelCache,
        short                      minHeight,
        short                      levelGenHeight,
        short                      seaLevel
    ) const;

    MCNAPI ::std::optional<::XoroshiroPositionalRandomFactory> $getXoroshiroPositionalRandomFactory() const;

    MCNAPI void $_clearBlendingCache();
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

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::OverworldGeneratorMultinoise, $getPreliminarySurfaceLevel, ::std::optional<short>(::DividedPos2d<4>) const, ::IPreliminarySurfaceProvider);
#endif
// clang-format on
// NOLINTEND
