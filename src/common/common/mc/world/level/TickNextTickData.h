#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class TickNextTickData {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos     pos;
    int            priorityOffset;
    ::Block const* mBlock;
    ::Tick         tick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TickNextTickData(::BlockPos const& pos, ::Block const& block, ::Tick const& tick, int pOffset);

    MCNAPI bool operator==(::TickNextTickData const& t) const;

    MCNAPI bool operator>(::TickNextTickData const& tnd) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TickNextTickData(::BlockPos const& pos, ::Block const& block, ::Tick const& tick, int pOffset);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickNextTickData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos, ::Block const& block, ::Tick const& tick, int pOffset);
#endif
    // NOLINTEND
};
