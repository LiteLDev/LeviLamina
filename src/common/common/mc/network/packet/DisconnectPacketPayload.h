#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/NullType.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/packet/DisconnectPacketMessages.h"

struct DisconnectPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::Connection::DisconnectFailReason                             mReason;
    ::std::variant<::DisconnectPacketMessages, ::cereal::NullType> mMessages;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) DisconnectPacketPayload(::Connection::DisconnectFailReason reason, ::std::optional<::std::string> message, ::std::optional<::std::string> filteredMessage);

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getMessageForDisplay(bool profanityFilterEnabled) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldSkipMessages() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DisconnectPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(
        ::Connection::DisconnectFailReason reason,
        ::std::optional<::std::string>     message,
        ::std::optional<::std::string>     filteredMessage
    );
    // NOLINTEND
};
