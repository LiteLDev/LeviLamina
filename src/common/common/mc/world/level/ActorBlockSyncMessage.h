#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct ActorBlockSyncMessage {
public:
    // ActorBlockSyncMessage inner types define
    enum class MessageId : uint {
        None    = 0,
        Create  = 1,
        Destroy = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                    mEntityUniqueID;
    ::ActorBlockSyncMessage::MessageId mMessage;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorBlockSyncMessage() = default;

    ActorBlockSyncMessage(::ActorUniqueID const&, ::ActorBlockSyncMessage::MessageId const&);
    // NOLINTEND
};
