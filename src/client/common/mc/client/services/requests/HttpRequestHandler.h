#pragma once

#include "mc/_HeaderOutputPredefine.h"

class HttpRequestHandler : public ::std::enable_shared_from_this<::HttpRequestHandler> {
public:
    // HttpRequestHandler inner types define
    enum class RequestStatus : int {
        NotStarted = 0,
        InProgress = 1,
        Completed  = 2,
        Canceled   = 3,
        TimeOut    = 4,
    };

    enum class WaitForSignIn : uint {
        None    = 0,
        PlayFab = 1,
    };
};
