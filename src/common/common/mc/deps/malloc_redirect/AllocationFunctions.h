#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/malloc_redirect/AlignedAllocationFunctions.h"
#include "mc/deps/malloc_redirect/RegularAllocationFunctions.h"

namespace Bedrock::MallocRedirect {

struct AllocationFunctions {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::MallocRedirect::RegularAllocationFunctions regular;
    ::Bedrock::MallocRedirect::AlignedAllocationFunctions aligned;
    // NOLINTEND
};

} // namespace Bedrock::MallocRedirect
