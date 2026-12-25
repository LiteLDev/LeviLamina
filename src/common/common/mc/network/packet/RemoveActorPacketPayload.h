#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct RemoveActorPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mEntityId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RemoveActorPacketPayload() = default;

    explicit RemoveActorPacketPayload(::ActorUniqueID);
    // NOLINTEND
};
