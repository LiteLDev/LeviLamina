#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/PositionTrackingId.h"

struct PositionTrackingDBClientRequestPacketPayload {
public:
    // PositionTrackingDBClientRequestPacketPayload inner types define
    enum class Action : uchar {
        Query = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PositionTrackingDBClientRequestPacketPayload::Action mAction;
    ::PositionTrackingId                                   mId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PositionTrackingDBClientRequestPacketPayload() = default;

    PositionTrackingDBClientRequestPacketPayload(
        ::PositionTrackingDBClientRequestPacketPayload::Action,
        ::PositionTrackingId const&
    );
    // NOLINTEND
};
