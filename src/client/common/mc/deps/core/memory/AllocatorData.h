#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MemBlock;
// clang-format on

struct AllocatorData {
public:
    // member variables
    // NOLINTBEGIN
    uint64                          mTotalBlocks;
    uint64                          mTotalCapacity;
    uint64                          mTotalSize;
    ::std::forward_list<::MemBlock> mBlocks;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AllocatorData() = default;
    // NOLINTEND
};
