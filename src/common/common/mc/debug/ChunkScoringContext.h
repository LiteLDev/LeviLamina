#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
// clang-format on

namespace Bedrock {

struct ChunkScoringContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk49665b;
    ::ll::UntypedStorage<4, 8> mUnkee403e;
    ::ll::UntypedStorage<2, 2> mUnk5142d1;
    ::ll::UntypedStorage<1, 1> mUnk2b4283;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkScoringContext(::ChunkPos playerPosition, float playerRotationDegrees, ushort viewDistance);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkScoringContext() = default;

#if !defined(LL_PLAT_A)
    ChunkScoringContext(::ChunkPos playerPosition, float playerRotationDegrees, ushort viewDistance);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkScoringContext& operator=(ChunkScoringContext const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::ChunkScoringContext makeInvalid();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkPos playerPosition, float playerRotationDegrees, ushort viewDistance);
#endif
    // NOLINTEND
};

} // namespace Bedrock
