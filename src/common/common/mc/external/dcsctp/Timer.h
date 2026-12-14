#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Timeout; }
namespace dcsctp { class TimerGenerationTag; }
namespace dcsctp { class TimerIDTag; }
namespace dcsctp { struct TimerOptions; }
namespace webrtc { class TimeDelta; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class Timer {
public:
    // Timer inner types define
    using OnExpired = ::std::function<::webrtc::TimeDelta()>;

    using UnregisterHandler = ::std::function<void()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                        mUnk9a46bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkb82f2f;
    ::ll::UntypedStorage<8, 40>                                       mUnk287ff7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk38c5fc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk9e6018;
    ::ll::UntypedStorage<8, 8>                                        mUnk440332;
    ::ll::UntypedStorage<8, 8>                                        mUnkb2d79a;
    ::ll::UntypedStorage<4, 4>                                        mUnk237622;
    ::ll::UntypedStorage<1, 1>                                        mUnk86f63a;
    ::ll::UntypedStorage<4, 4>                                        mUnk89dd47;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Timer(
        ::webrtc::StrongAlias<::dcsctp::TimerIDTag, uint> id,
        ::std::string_view                                name,
        ::std::function<::webrtc::TimeDelta()>            on_expired,
        ::std::function<void()>                           unregister_handler,
        ::std::unique_ptr<::dcsctp::Timeout>              timeout,
        ::dcsctp::TimerOptions const&                     options
    );

    MCNAPI ~Timer();

    MCNAPI void Start();

    MCNAPI void Stop();

    MCNAPI void Trigger(::webrtc::StrongAlias<::dcsctp::TimerGenerationTag, uint> generation);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Timer(::dcsctp::Timer const&) = default;

    ::dcsctp::Timer& operator=(::dcsctp::Timer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Timer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::StrongAlias<::dcsctp::TimerIDTag, uint> id,
        ::std::string_view                                name,
        ::std::function<::webrtc::TimeDelta()>            on_expired,
        ::std::function<void()>                           unregister_handler,
        ::std::unique_ptr<::dcsctp::Timeout>              timeout,
        ::dcsctp::TimerOptions const&                     options
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
