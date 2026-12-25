#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class InsideBlockEventMap;
// clang-format on

class InsideBlockNotifierComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::InsideBlockEventMap> mBlockList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isTrackedBlock(::Block const& block) const;

    MCNAPI void resetBlocksInsideState();

    MCNAPI void setInsideBlock(::Block const& block, bool isInside);
#endif
    // NOLINTEND
};
