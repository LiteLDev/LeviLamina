#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MessagePerformance {
public:
    // MessagePerformance inner types define
    enum class Status : uchar {
        Success                = 0,
        FailedToSend           = 1,
        FailedToDeliver        = 2,
        FailedWaitingToSend    = 3,
        FailedWaitingToAccept  = 4,
        FailedWaitingToDeliver = 5,
    };

    using milliseconds = ::std::chrono::milliseconds;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 32, ::std::string>                                mMessageId;
    ::ll::TypedStorage<1, 1, ::MessagePerformance::Status>                  mResult;
    ::ll::TypedStorage<1, 1, bool>                                          mIsP2P;
    ::ll::TypedStorage<8, 16, ::std::optional<::std::chrono::milliseconds>> mTimeToAccept;
    ::ll::TypedStorage<8, 16, ::std::optional<::std::chrono::milliseconds>> mTimeToDeliver;
    // NOLINTEND
};
