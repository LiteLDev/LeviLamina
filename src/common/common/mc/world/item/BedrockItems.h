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
#if !defined(LL_PLAT_A)
    MCNAPI static void registerItems(::ItemRegistryRef itemRegistry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void registerItems(::ItemRegistryRef const itemRegistry);

    MCNAPI static void unregisterItems(::ItemRegistryRef const itemRegistry);
#endif
    // NOLINTEND
};
