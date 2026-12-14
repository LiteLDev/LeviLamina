#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ClientBlockPipeline {

struct BitsetCache {
public:
    // member variables
    // NOLINTBEGIN
    ::std::bitset<8000> mBitSet;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void reset();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
