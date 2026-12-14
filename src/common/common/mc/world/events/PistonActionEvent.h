#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/PistonState.h"

// auto generated forward declare list
// clang-format off
class BlockSourceHandle;
// clang-format on

struct PistonActionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::BlockSourceHandle> mBlockSourceHandle;
    ::BlockPos const                       mPistonBlockPos;
    ::PistonState                          mActionType;
    bool                                   mShouldCheckAttachedBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PistonActionEvent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
