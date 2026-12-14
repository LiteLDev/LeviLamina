#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoMediaSendInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkbc40f0;
    ::ll::UntypedStorage<8, 24>                    mUnkc03b8b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk216041;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoMediaSendInfo();

    MCNAPI VideoMediaSendInfo(::webrtc::VideoMediaSendInfo const&);

    MCNAPI ~VideoMediaSendInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoMediaSendInfo& operator=(VideoMediaSendInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::VideoMediaSendInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
