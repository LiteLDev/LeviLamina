#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/levelgen/v2/WorldGenRandom.h"

// auto generated forward declare list
// clang-format off
class JigsawStructureRegistry;
namespace br::worldgen { class ChunkAccessor; }
struct BiomeIdType;
// clang-format on

namespace br::worldgen {

struct GenerationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::JigsawStructureRegistry const& mPools;
    ::br::worldgen::WorldGenRandom   mRandom;
    int64                            mLevelSeed;
    ::ChunkPos                       mChunkPos;
    ::br::worldgen::ChunkAccessor&   mChunkAccessor;
    ::gsl::span<::BiomeIdType const> mValidBiomes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~GenerationContext();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GenerationContext& operator=(GenerationContext const&);
    GenerationContext();
#endif

#if defined(LL_PLAT_A)
    GenerationContext& operator=(GenerationContext const&);
    GenerationContext();
    GenerationContext(GenerationContext const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace br::worldgen
