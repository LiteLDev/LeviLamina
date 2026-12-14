#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/MemoryCategory.h"

namespace Memory {

struct MemoryCategoryCounter {
public:
    // member variables
    // NOLINTBEGIN
    ::Memory::MemoryCategory mCategory;
    uint64                   mCurrentBytes;
    struct {
        uint64 mTotalAllocationCount;
        uint   mCurrentAllocationCount;
        uint   mMaxAllocationCount;
        uint64 mMaxBytes;
    } detailed;
    // NOLINTEND
};

} // namespace Memory
