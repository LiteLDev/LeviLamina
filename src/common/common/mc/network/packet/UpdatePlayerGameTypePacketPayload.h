#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/packet/PlayerInputTick.h"
#include "mc/world/level/GameType.h"

struct UpdatePlayerGameTypePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::GameType        mPlayerGameType;
    ::ActorUniqueID   mTargetPlayer;
    ::PlayerInputTick mTick;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdatePlayerGameTypePacketPayload() = default;

    UpdatePlayerGameTypePacketPayload(::GameType, ::ActorUniqueID const&, uint64);
    // NOLINTEND
};
