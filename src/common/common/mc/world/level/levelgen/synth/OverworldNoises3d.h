#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/TerrainShaper.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"
#include "mc/world/level/levelgen/v1/ChunkLocalNoiseCache.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class XoroshiroPositionalRandomFactory;
struct TargetPoint;
template <bool T0, typename T1> class MultiOctaveNoiseImpl;
template <uint T0> class DividedPos2d;
// clang-format on

struct OverworldNoises3d {
public:
    // member variables
    // NOLINTBEGIN
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mTemperatureNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mHumidityNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mContinentalnessNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mErosionNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mWeirdnessNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mOffsetNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mJaggedNoise;
    ::TerrainShaper const                                                               mTerrainShaper;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OverworldNoises3d(::OverworldNoises3d const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~OverworldNoises3d();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ChunkLocalNoiseCache::CacheEntry _computeBaseValueSetForCacheEntry(
        ::DividedPos2d<4> const& worldQuartPos
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ChunkLocalNoiseCache::CacheEntry computeNoiseValues(
        ::DividedPos2d<4> const& worldQuartPos
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::TargetPoint sample(::BlockPos position) const;

#if defined(LL_PLAT_A)
    MCNAPI ::TargetPoint sample(int blockY, ::ChunkLocalNoiseCache::CacheEntry const& cachedNoises) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI OverworldNoises3d(::OverworldNoises3d&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OverworldNoises3d(
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OverworldNoises3d& operator=(OverworldNoises3d const&);
    OverworldNoises3d();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::OverworldNoises3d make(::XoroshiroPositionalRandomFactory const& randomFactory);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OverworldNoises3d const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OverworldNoises3d&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
