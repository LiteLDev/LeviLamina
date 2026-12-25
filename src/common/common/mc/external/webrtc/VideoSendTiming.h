#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

struct VideoSendTiming {
public:
    // VideoSendTiming inner types define
    enum class TimingFrameFlags : uchar {
        kNotTriggered     = 0,
        kTriggeredByTimer = 1,
        kTriggeredBySize  = 2,
        kInvalid          = 255,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk17e94f;
    ::ll::UntypedStorage<2, 2> mUnk85af3a;
    ::ll::UntypedStorage<2, 2> mUnk60c684;
    ::ll::UntypedStorage<2, 2> mUnk97ca66;
    ::ll::UntypedStorage<2, 2> mUnk8a0ff6;
    ::ll::UntypedStorage<2, 2> mUnk2df6eb;
    ::ll::UntypedStorage<1, 1> mUnkf46ee2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoSendTiming& operator=(VideoSendTiming const&);
    VideoSendTiming();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ushort GetDeltaCappedMs(::webrtc::TimeDelta delta);

    MCNAPI static ushort GetDeltaCappedMs(int64 base_ms, int64 time_ms);
    // NOLINTEND
};

} // namespace webrtc
