#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Context; }
namespace dcsctp { class HeartbeatAckChunk; }
namespace dcsctp { class HeartbeatRequestChunk; }
namespace dcsctp { class TimerManager; }
namespace dcsctp { struct DcSctpOptions; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace dcsctp {

class HeartbeatHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2613ff;
    ::ll::UntypedStorage<8, 8>  mUnk30bbb9;
    ::ll::UntypedStorage<8, 8>  mUnk48d2ee;
    ::ll::UntypedStorage<8, 8>  mUnke29c9e;
    ::ll::UntypedStorage<1, 1>  mUnke84df7;
    ::ll::UntypedStorage<8, 8>  mUnk46fa7c;
    ::ll::UntypedStorage<8, 8>  mUnk67570b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HeartbeatHandler(
        ::std::string_view             log_prefix,
        ::dcsctp::DcSctpOptions const& options,
        ::dcsctp::Context*             context,
        ::dcsctp::TimerManager*        timer_manager
    );

    MCNAPI ~HeartbeatHandler();

    MCNAPI void HandleHeartbeatAck(::dcsctp::HeartbeatAckChunk chunk);

    MCNAPI void HandleHeartbeatRequest(::dcsctp::HeartbeatRequestChunk chunk);

    MCNAPI ::webrtc::TimeDelta OnIntervalTimerExpiry();

    MCNAPI ::webrtc::TimeDelta OnTimeoutTimerExpiry();

    MCNAPI void RestartTimer();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeartbeatHandler& operator=(HeartbeatHandler const&);
    HeartbeatHandler();
    HeartbeatHandler(HeartbeatHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view             log_prefix,
        ::dcsctp::DcSctpOptions const& options,
        ::dcsctp::Context*             context,
        ::dcsctp::TimerManager*        timer_manager
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
