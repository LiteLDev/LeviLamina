#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/source/BiomeSource.h"
#include "mc/world/level/biome/source/BiomeSourceType.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/density/DensityCalculators.h"
#include "mc/world/level/levelgen/density/calculators/IDensityCalculator.h"
#endif

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BlockPos;
class BoundingBox;
class ChunkLocalNoiseCache;
#if defined(LL_PLAT_A)
class DensityCalculators;
#endif
class DensityFunctionRegistry;
class LevelChunk;
namespace ChunkVolume { template <typename T0> class VolumeOf; }
struct BiomeHashType;
struct BiomeIdType;
struct DensityFunctionPtr;
struct GetBiomeOptions;
// clang-format on

class DensityFunctionBiomeSource : public ::BiomeSource {
public:
    // DensityFunctionBiomeSource inner types declare
    // clang-format off
    struct BiomeTarget;
    // clang-format on

    // DensityFunctionBiomeSource inner types define
    struct BiomeTarget {
    public:
        // BiomeTarget inner types declare
        // clang-format off
        struct ValueRange;
        // clang-format on

        // BiomeTarget inner types define
        struct ValueRange {
        public:
            // member variables
            // NOLINTBEGIN
            float mMin;
            float mMax;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::Biome const*>                                      mBiome;
        ::std::vector<::DensityFunctionBiomeSource::BiomeTarget::ValueRange> mRanges;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mCalculatorMutex;
    ::std::vector<::DensityCalculators>                      mDensityCalculators;
    ::std::vector<::DensityFunctionBiomeSource::BiomeTarget> mBiomeTargets;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DensityFunctionBiomeSource() /*override*/ = default;

    virtual ::ChunkVolume::VolumeOf<::Biome>
    getBiomeVolumeToFill(short, ::BlockPos, uint, ::ChunkLocalNoiseCache const*) const /*override*/;

    virtual void fillBiomes(::LevelChunk&, ::ChunkLocalNoiseCache const*) const /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const&, uint) const /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const&, uint, ::GetBiomeOptions const&) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool containsOnly(int, int, int, int, ::gsl::span<::BiomeIdType const>) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool containsOnly(int, int, int, int, ::gsl::span<::BiomeIdType const>) const /*override*/;
#endif

    virtual bool hasBiomeById(::BiomeIdType) const /*override*/;

    virtual bool hasBiomeByNameHash(::BiomeHashType) const /*override*/;

    virtual ::BiomeSourceType const getType() const /*override*/;

    virtual ::Biome const* _getBiome(::GetBiomeOptions const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DensityFunctionBiomeSource(
        ::DensityFunctionRegistry const&,
        ::gsl::span<::DensityFunctionPtr const>,
        ::std::vector<::DensityFunctionBiomeSource::BiomeTarget>
    );
#endif

#if defined(LL_PLAT_A)
    DensityFunctionBiomeSource(
        ::DensityFunctionRegistry const&,
        ::gsl::span<::DensityFunctionPtr const>,
        ::std::vector<::DensityFunctionBiomeSource::BiomeTarget>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DensityFunctionBiomeSource();
    // NOLINTEND
};
