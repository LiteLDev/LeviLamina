#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/ParameterList.h"
#include "mc/world/level/biome/RTree.h"
#include "mc/world/level/levelgen/v1/ChunkLocalNoiseCache.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class ChunkBlenderFactory;
struct GetBiomeOptions;
struct OverworldNoises3d;
// clang-format on

class BlendedMultiNoiseBiomeProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::OverworldNoises3d const& mOverworldNoises;
    ::ParameterList            mParameterList;
    ::ChunkBlenderFactory&     mAttenuationFactory;
    ::BiomeRegistry const&     mBiomeRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlendedMultiNoiseBiomeProvider(
        ::OverworldNoises3d const& overworldNoises,
        ::ParameterList            parameterList,
        ::ChunkBlenderFactory&     attenuatorFactory,
        ::BiomeRegistry const&     biomeRegistry
    );

    MCNAPI ::Biome const* tryGetBiome(::GetBiomeOptions const& getBiomeOptions) const;

    MCNAPI ::Biome const* tryGetBiome(
        ::GetBiomeOptions const&                  getBiomeOptions,
        ::ChunkLocalNoiseCache::CacheEntry const& xzCacheEntry,
        ::RTree::Hint*                            hint
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ~BlendedMultiNoiseBiomeProvider();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlendedMultiNoiseBiomeProvider& operator=(BlendedMultiNoiseBiomeProvider const&);
    BlendedMultiNoiseBiomeProvider();
#endif

#if defined(LL_PLAT_A)
    BlendedMultiNoiseBiomeProvider& operator=(BlendedMultiNoiseBiomeProvider const&);
    BlendedMultiNoiseBiomeProvider();
    BlendedMultiNoiseBiomeProvider(BlendedMultiNoiseBiomeProvider const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OverworldNoises3d const& overworldNoises,
        ::ParameterList            parameterList,
        ::ChunkBlenderFactory&     attenuatorFactory,
        ::BiomeRegistry const&     biomeRegistry
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
