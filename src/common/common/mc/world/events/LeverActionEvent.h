#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSourceHandle;
// clang-format on

struct LeverActionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::BlockSourceHandle> mBlockSourceHandle;
    ::BlockPos const                       mLeverBlockPos;
    bool                                   mIsPowered;
    ::WeakEntityRef                        mPlayerRef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~LeverActionEvent();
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
