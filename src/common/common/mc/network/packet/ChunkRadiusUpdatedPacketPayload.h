#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ChunkRadiusUpdatedPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int mChunkRadius;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkRadiusUpdatedPacketPayload() = default;

    explicit ChunkRadiusUpdatedPacketPayload(int);
    // NOLINTEND
};
