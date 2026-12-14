#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

class BiomeComponentConnectorRegistry {
public:
    // BiomeComponentConnectorRegistry inner types declare
    // clang-format off
    struct ConnectorEntry;
    // clang-format on

    // BiomeComponentConnectorRegistry inner types define
    struct ConnectorEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke146d7;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk743c83;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeComponentConnectorRegistry& operator=(BiomeComponentConnectorRegistry const&);
    BiomeComponentConnectorRegistry();
#endif
    // NOLINTEND
};

} // namespace EAS
