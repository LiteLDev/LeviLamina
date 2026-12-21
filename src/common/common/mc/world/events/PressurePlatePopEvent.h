#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSourceHandle;
// clang-format on

struct PressurePlatePopEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::BlockSourceHandle> const mBlockSourceHandle;
    ::BlockPos const                             mPressurePlateBlockPos;
    int const                                    mPreviousRedstonePower;
    int const                                    mRedstonePower;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PressurePlatePopEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
