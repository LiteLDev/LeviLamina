#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/AsyncJoinDenyReason.h"

struct AsyncJoinDeny {
public:
    // member variables
    // NOLINTBEGIN
    ::AsyncJoinDenyReason          denyReason;
    ::std::optional<::std::string> customDisconnectionString;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AsyncJoinDeny();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
