#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/ItemSpecificSpeed.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemStackBase;
#endif
// clang-format on

struct BlockDestructibleByMiningComponent {
public:
    // member variables
    // NOLINTBEGIN
    float                              mSecondsToDestroy;
    ::std::vector<::ItemSpecificSpeed> mItemSpecificSpeeds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getDestroySpeed(::ItemStackBase const& item) const;
#endif
    // NOLINTEND
};
