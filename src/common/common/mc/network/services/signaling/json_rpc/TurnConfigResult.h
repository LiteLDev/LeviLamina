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
        ::ll::TypedStorage<8, 32, ::std::string>                mUsername;
        ::ll::TypedStorage<8, 32, ::std::string>                mPassword;
        ::ll::TypedStorage<8, 24, ::std::vector<::std::string>> mUrls;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<4, 4, int>                                                         mExpiration;
    ::ll::TypedStorage<8, 24, ::std::vector<::JsonRpc::TurnConfigResult::TurnAuthServer>> mServers;
    // NOLINTEND
};

} // namespace JsonRpc
