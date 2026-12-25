#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"

struct TakeItemActorPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID mItemId;
    ::ActorRuntimeID mActorId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TakeItemActorPacketPayload() = default;

    TakeItemActorPacketPayload(::ActorRuntimeID, ::ActorRuntimeID);
    // NOLINTEND
};
