#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"

struct ShowCreditsPacketPayload {
public:
    // ShowCreditsPacketPayload inner types define
    enum class CreditsState : int {
        Start    = 0,
        Finished = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                         mPlayerID;
    ::ShowCreditsPacketPayload::CreditsState mCreditsState;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShowCreditsPacketPayload() = default;

    ShowCreditsPacketPayload(::ActorRuntimeID, ::ShowCreditsPacketPayload::CreditsState);
    // NOLINTEND
};
