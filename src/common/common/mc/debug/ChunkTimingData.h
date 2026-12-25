#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct ChunkTimingData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 96> mUnkfe9e2c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkTimingData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkTimingData& operator=(ChunkTimingData const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock
