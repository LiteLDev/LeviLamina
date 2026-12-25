#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ChunkDeletionMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::std::atomic<int> mDeleteCount;
    // NOLINTEND
};
