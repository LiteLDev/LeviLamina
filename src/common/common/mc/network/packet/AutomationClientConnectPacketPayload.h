#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/WebSocketPacketData.h"

struct AutomationClientConnectPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::WebSocketPacketData mWebSocketData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AutomationClientConnectPacketPayload() = default;

    explicit AutomationClientConnectPacketPayload(::WebSocketPacketData);
    // NOLINTEND
};
