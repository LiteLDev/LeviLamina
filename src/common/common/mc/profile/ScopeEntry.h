#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::WhiskerLists {

struct ScopeEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk8bfc83;
    ::ll::UntypedStorage<8, 16> mUnk34e699;
    ::ll::UntypedStorage<8, 16> mUnk2b79d1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopeEntry& operator=(ScopeEntry const&);
    ScopeEntry();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiling::WhiskerLists
