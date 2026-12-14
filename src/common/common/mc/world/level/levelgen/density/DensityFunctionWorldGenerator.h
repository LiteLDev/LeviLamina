#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Random.h"
#include "mc/util/random/XoroshiroRandom.h"
#include "mc/world/level/DividedPos2d.h"
#include "mc/world/level/levelgen/WorldGenerator.h"
#include "mc/world/level/levelgen/density/DensityCalculators.h"
#include "mc/world/level/levelgen/synth/PerlinSimplexNoise.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BiomeSource;
class Block;
class BlockPos;
class BlockSource;
class BlockVolume;
class BlockVolumeTarget;
class BoundingBox;
class ChunkPos;
class ChunkViewSource;
class DensityFunctionRegistry;
class Dimension;
class LevelChunk;
struct DensityFunctionPtr;
// clang-format on

class DensityFunctionWorldGenerator : public ::WorldGenerator {
public:
    // DensityFunctionWorldGenerator inner types declare
    // clang-format off
    struct ThreadData;
    // clang-format on

    // DensityFunctionWorldGenerator inner types define
    struct ThreadData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Random                      random;
        ::std::vector<::Block const*> blockResults;
        bool                          blockResultsInUse;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 112)> generatorHelpersPool;
    ::std::unique_ptr<::BiomeSource>                                    mBiomeSource;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mCalculatorMutex;
    ::DensityCalculators            mDensityCalculators;
    ::gsl::not_null<::Block const*> mFillBlock;
    ::PerlinSimplexNoise            mMaterialAdjNoise;
    ::XoroshiroRandom               mSurfaceRandom;
    ::PerlinSimplexNoise            mSurfaceNoise;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DensityFunctionWorldGenerator() /*override*/ = default;

    virtual void loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool structurePostProcessChunk(::ChunkViewSource&) /*override*/;

    virtual bool decorationPostProcessChunk(::ChunkViewSource&) /*override*/;

    virtual void prepareHeights(::BlockVolume&, ::ChunkPos const&, ::std::vector<short>*, bool) /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const&, uint) const /*override*/;

    virtual ::BiomeSource const& getBiomeSource() const /*override*/;

    virtual ::WorldGenerator::BlockVolumeDimensions getBlockVolumeDimensions() const /*override*/;

    virtual ::BlockPos findSpawnPosition() const /*override*/;

    virtual ::std::optional<short> getPreliminarySurfaceLevel(::DividedPos2d<4>) const /*override*/;

    virtual void
    decorateWorldGenLoadChunk(::Biome const&, ::LevelChunk&, ::BlockVolumeTarget&, ::Random&, ::ChunkPos const&) const
        /*override*/;

    virtual void decorateWorldGenPostProcess(::Biome const&, ::LevelChunk&, ::BlockSource&, ::Random&) const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DensityFunctionWorldGenerator(
        ::Dimension&,
        ::std::unique_ptr<::BiomeSource>,
        ::DensityFunctionRegistry const&,
        ::DensityFunctionPtr const&,
        ::gsl::not_null<::Block const*>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DensityFunctionWorldGenerator();
    // NOLINTEND
};
