#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
// clang-format on

struct BlockRedstoneComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool mRedstoneConductor;
    bool mAllowsWireToStepDown;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const allowsWireToStepDown(::Block const& block);

    MCNAPI static bool const isRedstoneConductor(::Block const& block);
#endif
    // NOLINTEND
};
