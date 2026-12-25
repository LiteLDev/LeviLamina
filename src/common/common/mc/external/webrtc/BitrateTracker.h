#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class BitrateTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)> mUnke5c19b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BitrateTracker(::webrtc::TimeDelta max_window_size);

#if !defined(LL_PLAT_A)
    MCNAPI ~BitrateTracker();
#endif

    MCNAPI ::std::optional<::webrtc::DataRate> Rate(::webrtc::Timestamp now) const;

#if defined(LL_PLAT_A)
    MCNAPI bool SetWindowSize(::webrtc::TimeDelta window_size, ::webrtc::Timestamp now);
#endif

    MCNAPI void Update(int64 bytes, ::webrtc::Timestamp now);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BitrateTracker(::webrtc::BitrateTracker const&) = default;

    BitrateTracker(::webrtc::BitrateTracker&&) = default;

#if defined(LL_PLAT_A)
    ~BitrateTracker() = default;
#endif

    ::webrtc::BitrateTracker& operator=(::webrtc::BitrateTracker const&) = default;

    ::webrtc::BitrateTracker& operator=(::webrtc::BitrateTracker&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BitrateTracker();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::TimeDelta max_window_size);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
