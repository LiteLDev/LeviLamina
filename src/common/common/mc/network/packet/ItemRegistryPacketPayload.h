#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemRegistryRef;
struct ItemData;
// clang-format on

struct ItemRegistryPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemData> mItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ItemRegistryPacketPayload(::ItemRegistryRef itemRegistry);

#if defined(LL_PLAT_A)
    MCNAPI ~ItemRegistryPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemRegistryPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ItemRegistryRef itemRegistry);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
