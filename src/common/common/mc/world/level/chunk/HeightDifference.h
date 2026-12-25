#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/level/ChunkBlockPos.h"
#endif

struct HeightDifference {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ChunkBlockPos const before;
    ::ChunkBlockPos const after;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    HeightDifference(::ChunkBlockPos, ::ChunkBlockPos);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeightDifference();
    // NOLINTEND
};
