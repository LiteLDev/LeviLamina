#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/DividedPos.h"
#include "mc/world/level/DividedPos2d.h"
#include "mc/world/level/levelgen/synth/MultiOctaveNoiseImpl.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class ChunkPos;
namespace ChunkBlenderUtil { struct AttenuationData; }
struct TerrainInfo;
// clang-format on

class ChunkBlender {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::array<::ChunkBlenderUtil::AttenuationData, 4>> mChunkAttenuationData;
    ::ll::UntypedStorage<4, 8>                                          mMinPos;
    short const                                                         mMinHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::TerrainInfo
    attenuateTerrainInfo(::DividedPos2d<4> const& worldQuartPos, ::TerrainInfo const& defaultTerrainInfo) const;

    MCNAPI ::Biome const* tryGetAttenuatedBiome(
        ::DividedPos<4> const&                                                               worldQuartPos,
        ::BiomeRegistry const&                                                               biomeRegistry,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const& shiftNoise
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkBlender(::ChunkPos, ::std::vector<::std::array<::ChunkBlenderUtil::AttenuationData, 4>>&&, short);
#endif

#if defined(LL_PLAT_A)
    ChunkBlender(::ChunkPos const, ::std::vector<::std::array<::ChunkBlenderUtil::AttenuationData, 4>>&&, short const);
#endif

    ~ChunkBlender() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkBlender();
    // NOLINTEND
};
