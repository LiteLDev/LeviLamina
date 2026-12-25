#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class InterArrivalDelta {
public:
    // InterArrivalDelta inner types declare
    // clang-format off
    struct SendTimeGroup;
    // clang-format on

    // InterArrivalDelta inner types define
    struct SendTimeGroup {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk1d296b;
        ::ll::UntypedStorage<8, 8> mUnkb3e7e4;
        ::ll::UntypedStorage<8, 8> mUnkf8c655;
        ::ll::UntypedStorage<8, 8> mUnk52916d;
        ::ll::UntypedStorage<8, 8> mUnk3c6390;
        ::ll::UntypedStorage<8, 8> mUnk704636;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SendTimeGroup() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SendTimeGroup& operator=(SendTimeGroup const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkb79e77;
    ::ll::UntypedStorage<8, 48> mUnkd4e9fc;
    ::ll::UntypedStorage<8, 48> mUnkd23652;
    ::ll::UntypedStorage<4, 4>  mUnk54abe4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit InterArrivalDelta(::webrtc::TimeDelta send_time_group_length);

#if defined(LL_PLAT_A)
    MCNAPI bool BelongsToBurst(::webrtc::Timestamp arrival_time, ::webrtc::Timestamp send_time) const;
#endif

    MCNAPI bool ComputeDeltas(
        ::webrtc::Timestamp  send_time,
        ::webrtc::Timestamp  arrival_time,
        ::webrtc::Timestamp  system_time,
        uint64               packet_size,
        ::webrtc::TimeDelta* send_time_delta,
        ::webrtc::TimeDelta* arrival_time_delta,
        int*                 packet_size_delta
    );

#if defined(LL_PLAT_A)
    MCNAPI bool NewTimestampGroup(::webrtc::Timestamp arrival_time, ::webrtc::Timestamp send_time) const;
#endif

    MCNAPI void Reset();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InterArrivalDelta() = default;

    InterArrivalDelta(::webrtc::InterArrivalDelta const&) = default;

    ::webrtc::InterArrivalDelta& operator=(::webrtc::InterArrivalDelta const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::TimeDelta send_time_group_length);
    // NOLINTEND
};

} // namespace webrtc
