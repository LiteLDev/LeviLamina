#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
namespace webrtc { struct TargetTransferRate; }
// clang-format on

namespace webrtc {

class CongestionControlHandler {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 72> mUnk5646c2;
    ::ll::UntypedStorage<8, 72> mUnk10f2ab;
    ::ll::UntypedStorage<1, 1>  mUnk42e9c0;
    ::ll::UntypedStorage<1, 1>  mUnk9786bc;
    ::ll::UntypedStorage<8, 8>  mUnk8ff9ea;
    ::ll::UntypedStorage<1, 1>  mUnk62b6fd;
#else
    union {
        struct {
            ::ll::UntypedStorage<8, 72> mUnk5646c2;
            ::ll::UntypedStorage<8, 72> mUnk10f2ab;
            ::ll::UntypedStorage<1, 1>  mUnk42e9c0;
            ::ll::UntypedStorage<1, 1>  mUnk9786bc;
            ::ll::UntypedStorage<8, 8>  mUnk8ff9ea;
        };
        ::ll::UntypedStorage<1, 1> mUnk62b6fd;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::webrtc::TargetTransferRate> GetUpdate();

    MCNAPI void SetNetworkAvailability(bool network_available);

    MCNAPI void SetPacerQueue(::webrtc::TimeDelta expected_queue_time);

    MCNAPI void SetTargetRate(::webrtc::TargetTransferRate new_target_rate);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CongestionControlHandler() = default;

    CongestionControlHandler(::webrtc::CongestionControlHandler const&) = default;

    ::webrtc::CongestionControlHandler& operator=(::webrtc::CongestionControlHandler const&) = default;

#if defined(LL_PLAT_A)
    ~CongestionControlHandler() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
