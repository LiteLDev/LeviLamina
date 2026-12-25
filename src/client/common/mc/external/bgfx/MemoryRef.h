#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/Memory.h"

namespace bgfx {

struct MemoryRef {
public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::Memory mem;
    void (*releaseFn)(void*, void*);
    void* userData;
    // NOLINTEND
};

} // namespace bgfx
