#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/IMemoryAllocator.h"
#include "mc/deps/core/memory/MemoryTracker.h"

namespace Memory {

class InternalMemoryTracker : public ::Bedrock::Memory::IMemoryAllocator, public ::Memory::MemoryTracker {
public:
    // InternalMemoryTracker inner types declare
    // clang-format off
    struct MemoryTrackerPublishedCategoryStats;
    // clang-format on

    // InternalMemoryTracker inner types define
    struct MemoryTrackerPublishedCategoryStats {};
};

} // namespace Memory
