#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

struct PlayerToggleCrafterSlotRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPos;
    int        mSlotIndex;
    bool       mIsDisabled;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerToggleCrafterSlotRequestPacketPayload() = default;

    PlayerToggleCrafterSlotRequestPacketPayload(::BlockPos const&, int, bool);
    // NOLINTEND
};
