#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct ActorBlockSyncMessage {
public:
    // ActorBlockSyncMessage inner types define
    enum class MessageId : uint {
        NONE    = 0,
        CREATE  = 1,
        DESTROY = 2,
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
