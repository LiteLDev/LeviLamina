#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

namespace ClientBlockPipeline {

struct BlockVolumeArea {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mMin;
    ::BlockPos mMax;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isInBounds(::BlockPos const& pos) const;
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
