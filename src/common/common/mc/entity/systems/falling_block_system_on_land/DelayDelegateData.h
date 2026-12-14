#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class FallingBlock;
class FallingBlockActor;
class IBlockSource;
// clang-format on

namespace FallingBlockSystemOnLand {

struct DelayDelegateData {
public:
    // member variables
    // NOLINTBEGIN
    ::FallingBlock const* fallingBlock;
    ::IBlockSource*       mRegion;
    ::BlockPos            mPosition;
    ::FallingBlockActor*  mFallingBlockActor;
    // NOLINTEND
};

} // namespace FallingBlockSystemOnLand
