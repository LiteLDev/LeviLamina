#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct VideoMediaReceiveInfo; }
namespace webrtc { struct VideoMediaSendInfo; }
// clang-format on

namespace webrtc {

struct VideoMediaInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk7d00f6;
    ::ll::UntypedStorage<8, 24>                    mUnkf8dfec;
    ::ll::UntypedStorage<8, 24>                    mUnke4408b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk615e44;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkdc96d7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoMediaInfo();

    MCNAPI VideoMediaInfo(::webrtc::VideoMediaInfo const&);

    MCNAPI ~VideoMediaInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoMediaInfo(::webrtc::VideoMediaSendInfo&&, ::webrtc::VideoMediaReceiveInfo&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoMediaInfo& operator=(VideoMediaInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::VideoMediaInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
