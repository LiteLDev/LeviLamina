#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/PartyDestinationCookieIntent.h"

struct SendPartyDestinationCookiePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mCookie;
    ::PartyDestinationCookieIntent mIntent;
    ::std::string                  mDestinationName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SendPartyDestinationCookiePacketPayload() = default;

    SendPartyDestinationCookiePacketPayload(::std::string, ::PartyDestinationCookieIntent, ::std::string);
    // NOLINTEND
};
