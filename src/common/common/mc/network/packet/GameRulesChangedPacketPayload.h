#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/GameRulesChangedPacketData.h"

struct GameRulesChangedPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::GameRulesChangedPacketData mRuleData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameRulesChangedPacketPayload() = default;

    explicit GameRulesChangedPacketPayload(::GameRulesChangedPacketData const&);
    // NOLINTEND
};
