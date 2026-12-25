#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace texd {

struct CompressedBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    uint   width;
    uint   height;
    uint64 sizeInBytes;
    // NOLINTEND
};

} // namespace texd
