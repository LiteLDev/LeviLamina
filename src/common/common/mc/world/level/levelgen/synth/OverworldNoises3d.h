#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/DividedPos2d.h"
#include "mc/world/level/biome/TerrainShaper.h"
#include "mc/world/level/levelgen/synth/MultiOctaveNoiseImpl.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"
#include "mc/world/level/levelgen/v1/ChunkLocalNoiseCache.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class XoroshiroPositionalRandomFactory;
struct TargetPoint;
// clang-format on

struct OverworldNoises3d {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mTemperatureNoise;
    ::ll::UntypedStorage<8, 56> mHumidityNoise;
    ::ll::UntypedStorage<8, 56> mContinentalnessNoise;
    ::ll::UntypedStorage<8, 56> mErosionNoise;
    ::ll::UntypedStorage<8, 56> mWeirdnessNoise;
    ::ll::UntypedStorage<8, 56> mOffsetNoise;
    ::ll::UntypedStorage<8, 56> mJaggedNoise;
    ::TerrainShaper const       mTerrainShaper;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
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

#if defined(LL_PLAT_A)
    MCNAPI OverworldNoises3d(::OverworldNoises3d const&);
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
#if defined(LL_PLAT_S)
    OverworldNoises3d();
#endif

#if defined(LL_PLAT_C)
    OverworldNoises3d& operator=(OverworldNoises3d const&);
    OverworldNoises3d();
    OverworldNoises3d(OverworldNoises3d const&);
#endif

#if defined(LL_PLAT_A)
    OverworldNoises3d& operator=(OverworldNoises3d const&);
    OverworldNoises3d();
#endif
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
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OverworldNoises3d&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OverworldNoises3d const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
