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

#if !defined(LL_PLAT_A)
    using milliseconds = ::std::chrono::milliseconds;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                mMessageId;
    ::MessagePerformance::Status                 mResult;
    bool                                         mIsP2P;
    ::std::optional<::std::chrono::milliseconds> mTimeToAccept;
    ::std::optional<::std::chrono::milliseconds> mTimeToDeliver;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MessagePerformance();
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
