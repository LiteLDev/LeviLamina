#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BlockBreadthFirst {

struct BlockNeighbor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk899674;
    ::ll::UntypedStorage<1, 1>  mUnk2f612f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockNeighbor& operator=(BlockNeighbor const&);
    BlockNeighbor();
#endif
    // NOLINTEND
};

} // namespace BlockBreadthFirst
