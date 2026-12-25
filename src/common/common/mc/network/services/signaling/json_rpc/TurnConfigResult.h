#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class TurnConfigResult {
public:
    // TurnConfigResult inner types declare
    // clang-format off
    struct TurnAuthServer;
    // clang-format on

    // TurnConfigResult inner types define
    struct TurnAuthServer {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                mUsername;
        ::std::string                mPassword;
        ::std::vector<::std::string> mUrls;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI TurnAuthServer(::JsonRpc::TurnConfigResult::TurnAuthServer const&);

#if !defined(LL_PLAT_A)
        MCNAPI ~TurnAuthServer();

        MCNAPI ::JsonRpc::TurnConfigResult::TurnAuthServer& operator=(::JsonRpc::TurnConfigResult::TurnAuthServer&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TurnAuthServer& operator=(TurnAuthServer const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::JsonRpc::TurnConfigResult::TurnAuthServer const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                        mExpiration;
    ::std::vector<::JsonRpc::TurnConfigResult::TurnAuthServer> mServers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TurnConfigResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonRpc

namespace JsonRpc {

// free functions
// NOLINTBEGIN
MCNAPI bool
operator==(::JsonRpc::TurnConfigResult::TurnAuthServer const&, ::JsonRpc::TurnConfigResult::TurnAuthServer const&);
// NOLINTEND

} // namespace JsonRpc
