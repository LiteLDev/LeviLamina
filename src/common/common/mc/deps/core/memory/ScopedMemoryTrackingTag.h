#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/MemoryCategory.h"

namespace Memory {

class ScopedMemoryTrackingTag : public ::ll::IndirectReturn<ScopedMemoryTrackingTag> {
public:
    // member variables
    // NOLINTBEGIN
    ::Memory::MemoryCategory mOldCategory;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScopedMemoryTrackingTag(::Memory::MemoryCategory category);

    ~ScopedMemoryTrackingTag() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopedMemoryTrackingTag();
    // NOLINTEND
};

} // namespace Memory
