#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

struct SetDefaultGameTypePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::GameType mDefaultGameType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetDefaultGameTypePacketPayload() = default;

    explicit SetDefaultGameTypePacketPayload(::GameType);
    // NOLINTEND
};
