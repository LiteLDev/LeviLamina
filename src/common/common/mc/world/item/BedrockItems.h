#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemRegistryRef;
// clang-format on

class BedrockItems {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void registerItems(::ItemRegistryRef itemRegistry);

#if defined(LL_PLAT_A)
    MCNAPI static void unregisterItems(::ItemRegistryRef itemRegistry);
#endif
    // NOLINTEND
};
