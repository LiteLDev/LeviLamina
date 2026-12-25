#pragma once

#include "mc/_HeaderOutputPredefine.h"

class BlockNeighborChangeConfigurationComponent {
public:
    // member variables
    // NOLINTBEGIN
    uchar mNeighborDirectionsMask;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool observes(uchar face) const;
#endif
    // NOLINTEND
};
