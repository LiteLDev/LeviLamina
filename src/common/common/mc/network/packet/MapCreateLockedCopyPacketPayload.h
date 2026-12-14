#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct MapCreateLockedCopyPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mOriginalMapId;
    ::ActorUniqueID mNewMapId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MapCreateLockedCopyPacketPayload() = default;

    MapCreateLockedCopyPacketPayload(::ActorUniqueID, ::ActorUniqueID);
    // NOLINTEND
};
