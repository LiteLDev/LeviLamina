#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::platform {

struct RegistryStatistics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkca9129;
    ::ll::UntypedStorage<4, 4> mUnk3ee260;
    ::ll::UntypedStorage<4, 4> mUnkc22d77;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RegistryStatistics& operator=(RegistryStatistics const&);
    RegistryStatistics();
#endif
    // NOLINTEND
};

} // namespace dragon::platform
