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
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SendPartyDestinationCookiePacketPayload(::SendPartyDestinationCookiePacketPayload const&);

    MCNAPI ::SendPartyDestinationCookiePacketPayload& operator=(::SendPartyDestinationCookiePacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SendPartyDestinationCookiePacketPayload() = default;

    SendPartyDestinationCookiePacketPayload(::std::string, ::PartyDestinationCookieIntent, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SendPartyDestinationCookiePacketPayload& operator=(SendPartyDestinationCookiePacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SendPartyDestinationCookiePacketPayload const&);
#endif
    // NOLINTEND
};
