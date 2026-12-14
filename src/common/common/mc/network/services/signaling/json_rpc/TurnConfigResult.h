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
#if defined(LL_PLAT_A)
        MCNAPI TurnAuthServer(::JsonRpc::TurnConfigResult::TurnAuthServer const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        TurnAuthServer& operator=(TurnAuthServer const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::JsonRpc::TurnConfigResult::TurnAuthServer const&);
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
#if defined(LL_PLAT_A)
    MCNAPI ~TurnConfigResult();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
