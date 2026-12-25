#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DiscoveryConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk382c29;
    ::ll::UntypedStorage<4, 4> mUnka00ca4;
    ::ll::UntypedStorage<4, 4> mUnkf51495;
    ::ll::UntypedStorage<4, 4> mUnk7bdbf8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DiscoveryConfig();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiscoveryConfig() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryConfig& operator=(DiscoveryConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
