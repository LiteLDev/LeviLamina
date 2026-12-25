#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/TaskQueueBase.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Timeout; }
namespace dcsctp { class TimeoutTag; }
namespace dcsctp { class Timer; }
namespace dcsctp { struct TimerOptions; }
namespace webrtc { class TimeDelta; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class TimerManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk9ce597;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk97073a;
    ::ll::UntypedStorage<4, 4>                                        mUnk67ba8d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TimerManager();

    MCNAPI ::std::unique_ptr<::dcsctp::Timer> CreateTimer(
        ::std::string_view                     name,
        ::std::function<::webrtc::TimeDelta()> on_expired,
        ::dcsctp::TimerOptions const&          options
    );

    MCNAPI void HandleTimeout(::webrtc::StrongAlias<::dcsctp::TimeoutTag, uint64> timeout_id);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TimerManager(
        ::std::function<::std::unique_ptr<::dcsctp::Timeout>(::webrtc::TaskQueueBase::DelayPrecision)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimerManager& operator=(TimerManager const&);
    TimerManager();
    TimerManager(TimerManager const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
