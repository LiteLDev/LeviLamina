#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::ChunkDiag {

struct CombinedChunkHealthScores {
public:
    // CombinedChunkHealthScores inner types define
    enum class AggegateInit : uchar {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk934f86;
    ::ll::UntypedStorage<8, 48> mUnk263fc1;
    ::ll::UntypedStorage<8, 48> mUnk2b2bcb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CombinedChunkHealthScores& operator=(CombinedChunkHealthScores const&);
    CombinedChunkHealthScores();
#endif
    // NOLINTEND
};

} // namespace Bedrock::ChunkDiag
