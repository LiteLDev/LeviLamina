#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"

struct SetLocalPlayerAsInitializedPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID mPlayerID;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetLocalPlayerAsInitializedPacketPayload() = default;

    explicit SetLocalPlayerAsInitializedPacketPayload(::ActorRuntimeID const&);
    // NOLINTEND
};
