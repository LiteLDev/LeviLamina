#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct BlockQueueEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos     pos;
    ::Block const& blockInfo;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockQueueEntry(::BlockPos, ::Block const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockQueueEntry& operator=(BlockQueueEntry const&);
    BlockQueueEntry();
    // NOLINTEND
};
