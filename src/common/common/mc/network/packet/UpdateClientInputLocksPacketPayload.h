#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ClientInputLockComponent;
// clang-format on

struct UpdateClientInputLocksPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint mInputLockComponentData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit UpdateClientInputLocksPacketPayload(::ClientInputLockComponent const& inputLockComponent);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateClientInputLocksPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit UpdateClientInputLocksPacketPayload(::ClientInputLockComponent const& inputLockComponent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ClientInputLockComponent const& inputLockComponent);
#endif
    // NOLINTEND
};
