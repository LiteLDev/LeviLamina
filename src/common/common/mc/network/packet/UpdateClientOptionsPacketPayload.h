#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/SyncedClientOptionsUpdate.h"

struct UpdateClientOptionsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::SyncedClientOptionsUpdate mUpdate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit UpdateClientOptionsPacketPayload(::SyncedClientOptionsUpdate const& clientUpdate);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateClientOptionsPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit UpdateClientOptionsPacketPayload(::SyncedClientOptionsUpdate const& clientUpdate);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SyncedClientOptionsUpdate const& clientUpdate);
#endif
    // NOLINTEND
};
