#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/PrecipitationBehavior.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
// clang-format on

struct BlockPrecipitationInteractionsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::PrecipitationBehavior mBehavior;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool accumulatesSnow(::Block const& block);

    MCNAPI static bool isSnowLoggable(::Block const& block);

    MCNAPI static bool obstructsPrecipitation(::Block const& block);
#endif
    // NOLINTEND
};
