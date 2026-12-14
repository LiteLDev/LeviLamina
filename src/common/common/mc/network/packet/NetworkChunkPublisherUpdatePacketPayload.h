#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
// clang-format on

struct NetworkChunkPublisherUpdatePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                mPosition;
    uint                      mRadius;
    ::std::vector<::ChunkPos> mServerBuiltChunks;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkChunkPublisherUpdatePacketPayload() = default;

    NetworkChunkPublisherUpdatePacketPayload(::BlockPos const&, uint);
    // NOLINTEND
};
