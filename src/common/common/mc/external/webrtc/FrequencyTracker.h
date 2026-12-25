#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Frequency; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class FrequencyTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)> mUnk9213e4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FrequencyTracker(::webrtc::TimeDelta max_window_size);

    MCNAPI ::std::optional<::webrtc::Frequency> Rate(::webrtc::Timestamp now) const;

    MCNAPI void Update(int64 count, ::webrtc::Timestamp now);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FrequencyTracker(::webrtc::FrequencyTracker const&) = default;

    FrequencyTracker(::webrtc::FrequencyTracker&&) = default;

    ~FrequencyTracker() = default;

    ::webrtc::FrequencyTracker& operator=(::webrtc::FrequencyTracker const&) = default;

    ::webrtc::FrequencyTracker& operator=(::webrtc::FrequencyTracker&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrequencyTracker();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::TimeDelta max_window_size);
    // NOLINTEND
};

} // namespace webrtc
