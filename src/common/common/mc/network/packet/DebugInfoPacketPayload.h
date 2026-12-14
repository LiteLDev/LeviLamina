#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct DebugInfoPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string   mData;
    ::ActorUniqueID mActorId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DebugInfoPacketPayload() = default;

    explicit DebugInfoPacketPayload(::std::string const&);

    DebugInfoPacketPayload(::std::string const&, ::ActorUniqueID);
    // NOLINTEND
};
