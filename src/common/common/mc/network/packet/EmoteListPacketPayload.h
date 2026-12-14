#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

struct EmoteListPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID           mRuntimeId;
    ::std::vector<::mce::UUID> mEmotePieceIds;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EmoteListPacketPayload() = default;

    explicit EmoteListPacketPayload(::ActorRuntimeID);
    // NOLINTEND
};
