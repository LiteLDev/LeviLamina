#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/malloc_redirect/AllocationFunctions.h"

namespace Bedrock::MallocRedirect {

struct InitParams {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::MallocRedirect::AllocationFunctions redirectedAllocationFunctions;
    void (*onFatalError)(char const*);
    bool supportReentrancy;
    // NOLINTEND
};

} // namespace Bedrock::MallocRedirect
