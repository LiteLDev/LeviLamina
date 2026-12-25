#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/world/level/PositionTrackingId.h"

struct PositionTrackingDBServerBroadcastPacketPayload {
public:
    // PositionTrackingDBServerBroadcastPacketPayload inner types define
    enum class Action : uchar {
        Update   = 0,
        Destroy  = 1,
        NotFound = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PositionTrackingDBServerBroadcastPacketPayload::Action mAction;
    ::PositionTrackingId                                     mId;
    ::CompoundTag                                            mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PositionTrackingDBServerBroadcastPacketPayload() = default;

    PositionTrackingDBServerBroadcastPacketPayload(
        ::PositionTrackingDBServerBroadcastPacketPayload::Action,
        ::PositionTrackingId const&
    );

    PositionTrackingDBServerBroadcastPacketPayload(::PositionTrackingDBServerBroadcastPacketPayload const&) = default;

    PositionTrackingDBServerBroadcastPacketPayload(::PositionTrackingDBServerBroadcastPacketPayload&&) = default;

    ::PositionTrackingDBServerBroadcastPacketPayload&
    operator=(::PositionTrackingDBServerBroadcastPacketPayload const&) = default;

    ::PositionTrackingDBServerBroadcastPacketPayload&
    operator=(::PositionTrackingDBServerBroadcastPacketPayload&&) = default;
    // NOLINTEND
};
