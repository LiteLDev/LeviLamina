#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

class VideoPlayoutDelay {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk71ae23;
    ::ll::UntypedStorage<8, 8> mUnk52844e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoPlayoutDelay(::webrtc::TimeDelta min, ::webrtc::TimeDelta max);

#if defined(LL_PLAT_A)
    MCNAPI bool Set(::webrtc::TimeDelta min, ::webrtc::TimeDelta max);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoPlayoutDelay() = default;

#if defined(LL_PLAT_A)
    VideoPlayoutDelay(::webrtc::VideoPlayoutDelay const&) = default;

    ::webrtc::VideoPlayoutDelay& operator=(::webrtc::VideoPlayoutDelay const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoPlayoutDelay& operator=(VideoPlayoutDelay const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::TimeDelta min, ::webrtc::TimeDelta max);
    // NOLINTEND
};

} // namespace webrtc
