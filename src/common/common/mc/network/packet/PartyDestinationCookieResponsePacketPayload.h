#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PartyDestinationCookieResponsePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mCookie;
    bool          mAccepted;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PartyDestinationCookieResponsePacketPayload() = default;

    PartyDestinationCookieResponsePacketPayload(::std::string, bool);
    // NOLINTEND
};
