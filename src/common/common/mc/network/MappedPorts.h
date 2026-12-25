#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MappedPorts {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkf54423;
    ::ll::UntypedStorage<2, 2> mUnka23250;
    ::ll::UntypedStorage<2, 2> mUnkd76924;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MappedPorts& operator=(MappedPorts const&);
    MappedPorts();
#endif
    // NOLINTEND
};
