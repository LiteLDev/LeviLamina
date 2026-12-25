#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/TimerBackoffAlgorithm.h"
#include "mc/external/webrtc/TaskQueueBase.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
// clang-format on

namespace dcsctp {

struct TimerOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc9ae5c;
    ::ll::UntypedStorage<4, 4> mUnk440d1a;
    ::ll::UntypedStorage<4, 8> mUnk2c48e2;
    ::ll::UntypedStorage<8, 8> mUnke479ed;
    ::ll::UntypedStorage<4, 4> mUnk577aa6;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TimerOptions(::webrtc::TimeDelta);

    TimerOptions(::webrtc::TimeDelta, ::dcsctp::TimerBackoffAlgorithm);

    TimerOptions(::webrtc::TimeDelta, ::dcsctp::TimerBackoffAlgorithm, ::std::optional<int>);

    TimerOptions(::webrtc::TimeDelta, ::dcsctp::TimerBackoffAlgorithm, ::std::optional<int>, ::webrtc::TimeDelta);

    TimerOptions(
        ::webrtc::TimeDelta,
        ::dcsctp::TimerBackoffAlgorithm,
        ::std::optional<int>,
        ::webrtc::TimeDelta,
        ::webrtc::TaskQueueBase::DelayPrecision
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimerOptions& operator=(TimerOptions const&);
    TimerOptions();
    // NOLINTEND
};

} // namespace dcsctp
