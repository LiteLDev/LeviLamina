#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct LiquidBlockEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mBlock;
    ::BlockPos     mPos;
    uchar          mEdgeFlags;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LiquidBlockEntry(::Block const*, ::BlockPos const&);

    LiquidBlockEntry(::Block const*, ::BlockPos const&, bool, bool, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LiquidBlockEntry();
    // NOLINTEND
};
