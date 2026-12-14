#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::MallocRedirect {

struct RegularAllocationFunctions {
public:
    // member variables
    // NOLINTBEGIN
    void* (*allocate)(uint64);
    void (*deallocate)(void*);
    void* (*reallocate)(void*, uint64);
    uint64 (*getSize)(void*);
    // NOLINTEND
};

} // namespace Bedrock::MallocRedirect
