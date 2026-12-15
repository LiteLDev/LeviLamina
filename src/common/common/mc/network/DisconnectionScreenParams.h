#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"

struct DisconnectionScreenParams {
public:
    // member variables
    // NOLINTBEGIN
    ::Connection::DisconnectFailReason disconnectFailReason;
    ::Connection::DisconnectionStage   disconnectStage;
    ::std::string                      messageTitle;
    ::std::string                      messageBody;
    ::std::string                      messageFromServer;
    ::std::string                      screenNameOverride;
    ::std::string                      telemetryString;
    ::std::string                      codeword;
    ::std::optional<int64>             realmId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DisconnectionScreenParams(::Connection::DisconnectFailReason disconnectFailReason);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~DisconnectionScreenParams();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit DisconnectionScreenParams(::Connection::DisconnectFailReason disconnectFailReason);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DisconnectionScreenParams();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Connection::DisconnectFailReason disconnectFailReason);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
