#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/LevelSeed64.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
struct ChunkGenPlayerSnapshot;
// clang-format on

struct ChunkGenSessionContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ChunkGenPlayerSnapshot> mPlayers;
    ::DimensionType                         mDimension;
    ::LevelSeed64                           mWorldSeed;
    // NOLINTEND
};
