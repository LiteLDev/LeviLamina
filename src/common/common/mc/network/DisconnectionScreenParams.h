#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/connection/DisconnectFailReason.h"

struct DisconnectionScreenParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk1031f6;
    ::ll::UntypedStorage<4, 4>                     mUnk9e2c70;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8dbbd9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke2c371;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk195cb4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbfa77c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk216fa3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf276d5;
    ::ll::UntypedStorage<8, 16>                    mUnke685a7;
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
#if defined(LL_PLAT_S)
    DisconnectionScreenParams& operator=(DisconnectionScreenParams const&);
    DisconnectionScreenParams();
#endif

#if !defined(LL_PLAT_S)
    DisconnectionScreenParams& operator=(DisconnectionScreenParams const&);
    DisconnectionScreenParams();
    DisconnectionScreenParams(DisconnectionScreenParams const&);
#endif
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
