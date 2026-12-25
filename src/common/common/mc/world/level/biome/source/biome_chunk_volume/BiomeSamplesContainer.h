#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Biome;
// clang-format on

namespace BiomeChunkVolume {

struct BiomeSamplesContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Biome const*> mBiomeBuffer;
    ::BlockPos const              mBufferWorldOrigin;
    int const                     mBufferSizeY;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BiomeSamplesContainer(::BlockPos chunkMin, short chunkHeight);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~BiomeSamplesContainer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeSamplesContainer(::BlockPos chunkMin, short chunkHeight);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeSamplesContainer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos chunkMin, short chunkHeight);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BiomeChunkVolume
