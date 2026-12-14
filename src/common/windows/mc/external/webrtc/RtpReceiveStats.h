#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpReceiveStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4cde5a;
    ::ll::UntypedStorage<4, 4>  mUnk7ec60c;
    ::ll::UntypedStorage<8, 8>  mUnk19739b;
    ::ll::UntypedStorage<8, 16> mUnkf0e61c;
    ::ll::UntypedStorage<8, 56> mUnk94af1d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpReceiveStats& operator=(RtpReceiveStats const&);
    RtpReceiveStats();
    // NOLINTEND
};

} // namespace webrtc
