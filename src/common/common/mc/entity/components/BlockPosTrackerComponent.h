#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
// clang-format on

struct BlockPosTrackerComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool           mPreviousOnGround;
    ::BlockPos     mPreviousBlockPos;
    ::Block const* mCurrentBlock;
    ::BlockPos     mCurrentBlockPos;
    bool           mShouldTriggerOnStandOn;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockPosTrackerComponent(bool onGround, ::BlockPos const& pos);
#endif

    MCNAPI void onRemove(::Actor& owner);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockPosTrackerComponent() = default;

#if !defined(LL_PLAT_A)
    BlockPosTrackerComponent(bool onGround, ::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool onGround, ::BlockPos const& pos);
#endif
    // NOLINTEND
};
