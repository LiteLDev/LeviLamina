#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct NetworkStatMetrics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk764c9b;
    ::ll::UntypedStorage<4, 4> mUnk4dd9a4;
    ::ll::UntypedStorage<4, 4> mUnk981dde;
    ::ll::UntypedStorage<4, 4> mUnk3ea383;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkStatMetrics& operator=(NetworkStatMetrics const&);
    NetworkStatMetrics();
#endif
    // NOLINTEND
};
