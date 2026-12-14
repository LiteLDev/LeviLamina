#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

struct ActorChunkTransferEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunkPos mOldChunkPos;
    ::ChunkPos mNewChunkPos;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorChunkTransferEntry(::ChunkPos&, ::ChunkPos&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorChunkTransferEntry();
    // NOLINTEND
};
