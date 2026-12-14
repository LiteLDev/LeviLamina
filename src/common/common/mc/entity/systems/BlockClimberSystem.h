#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockType;
class IConstBlockSource;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

class BlockClimberSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool canBlockBeAscendedByJumping(
        ::BlockType const&         block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          blockPos,
        bool                       canStandOnPowderSnow,
        bool                       isPlayer
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
