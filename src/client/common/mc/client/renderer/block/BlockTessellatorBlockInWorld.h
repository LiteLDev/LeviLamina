#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/BlockRenderLayer.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct BlockTessellatorBlockInWorld {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const&     block;
    ::BlockRenderLayer layer;
    ::BlockPos         pos;
    void const*        owner;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BlockTessellatorBlockInWorld& operator=(BlockTessellatorBlockInWorld const&);
    BlockTessellatorBlockInWorld();
#endif
    // NOLINTEND
};
