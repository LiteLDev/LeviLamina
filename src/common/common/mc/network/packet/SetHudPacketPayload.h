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
    // special member functions without symbols
    // NOLINTBEGIN
    SetHudPacketPayload() = default;

    SetHudPacketPayload(::std::vector<::HudElement>, ::HudVisibility);
    // NOLINTEND
};
