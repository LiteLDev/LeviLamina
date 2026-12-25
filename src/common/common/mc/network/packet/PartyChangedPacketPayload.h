#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/PlayerPartyInfo.h"

struct PartyChangedPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::PlayerPartyInfo> mPartyInfo;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PartyChangedPacketPayload() = default;

    explicit PartyChangedPacketPayload(::std::optional<::PlayerPartyInfo>);
    // NOLINTEND
};
