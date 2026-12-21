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
    MCNAPI ~BlockVolumeCacheItem();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace br::worldgen
