#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct ObjectInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka532c6;
    ::ll::UntypedStorage<8, 8> mUnk1002b3;
    ::ll::UntypedStorage<8, 8> mUnk536ffe;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ObjectInfo& operator=(ObjectInfo const&);
    ObjectInfo();
#endif
    // NOLINTEND
};

} // namespace cohtml
