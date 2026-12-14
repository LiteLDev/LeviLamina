#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockVolume.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace br::worldgen {

struct BlockVolumeCacheItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::std::vector<::Block const*>> mBuffer;
    ::BlockVolume                                    mVolume;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BlockVolumeCacheItem();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace br::worldgen
