#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct BrpakIndexEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdb3807;
    ::ll::UntypedStorage<8, 8> mUnk5d218f;
    ::ll::UntypedStorage<4, 4> mUnk70d79f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BrpakIndexEntry& operator=(BrpakIndexEntry const&);
    BrpakIndexEntry();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
