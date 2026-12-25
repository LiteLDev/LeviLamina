#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Memory {

struct MoodyCamelBedrockMemoryTraits : public ::moodycamel::ConcurrentQueueDefaultTraits {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void free(void* ptr);

    MCNAPI static void* malloc(uint64 size);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Memory
