#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/InteractPacket.h"
#include "mc/network/packet/PlayerAuthInputPacket.h"

// auto generated forward declare list
// clang-format off
class InventoryPacketHandler;
// clang-format on

struct MovementPackets {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::PlayerAuthInputPacket> mInput;
    ::std::vector<::InventoryPacketHandler>  mTransactions;
    ::std::optional<::InteractPacket>        mInteraction;
    // NOLINTEND
};
