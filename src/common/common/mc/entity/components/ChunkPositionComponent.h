#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

struct ChunkPositionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunkPos mChunkPosition;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkPositionComponent() = default;

    explicit ChunkPositionComponent(::ChunkPos const&);

    ChunkPositionComponent(::ChunkPositionComponent const&) = default;

    ::ChunkPositionComponent& operator=(::ChunkPositionComponent const&) = default;
    // NOLINTEND
};
