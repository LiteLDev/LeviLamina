#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

struct SetPlayerGameTypePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::GameType mPlayerGameType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetPlayerGameTypePacketPayload() = default;

    explicit SetPlayerGameTypePacketPayload(::GameType);
    // NOLINTEND
};
