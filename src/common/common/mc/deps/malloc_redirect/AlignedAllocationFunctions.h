#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::MallocRedirect {

struct AlignedAllocationFunctions {
public:
    // member variables
    // NOLINTBEGIN
    void* (*allocate)(uint64, uint64);
    void (*deallocate)(void*);
    void* (*reallocate)(void*, uint64, uint64);
    uint64 (*getSize)(void*, uint64);
    // NOLINTEND
};

} // namespace Bedrock::MallocRedirect
