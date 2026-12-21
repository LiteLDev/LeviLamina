#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/HudElement.h"
#include "mc/util/HudVisibility.h"

struct SetHudPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::HudElement> mHudElement;
    ::HudVisibility             mHudVisible;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SetHudPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetHudPacketPayload() = default;

    SetHudPacketPayload(::std::vector<::HudElement>, ::HudVisibility);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
