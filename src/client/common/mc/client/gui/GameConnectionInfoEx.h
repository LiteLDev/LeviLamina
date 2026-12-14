#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/NetworkType.h"
#include "mc/network/GameConnectionInfo.h"

struct GameConnectionInfoEx {
public:
    // member variables
    // NOLINTBEGIN
    ::Social::GameConnectionInfo connectionInfo;
    ::std::string                serverName;
    ::std::string                worldName;
    ::NetworkType                networkTypeOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI GameConnectionInfoEx(::GameConnectionInfoEx const&);
#endif

    MCNAPI ~GameConnectionInfoEx();

#if defined(LL_PLAT_C)
    MCNAPI ::GameConnectionInfoEx& operator=(::GameConnectionInfoEx&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GameConnectionInfoEx& operator=(GameConnectionInfoEx const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::GameConnectionInfoEx const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
