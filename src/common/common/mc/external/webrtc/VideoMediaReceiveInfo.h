#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoMediaReceiveInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk25a4fc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk611f13;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoMediaReceiveInfo();

#if !defined(LL_PLAT_A)
    MCNAPI VideoMediaReceiveInfo(::webrtc::VideoMediaReceiveInfo const&);
#endif

    MCNAPI ~VideoMediaReceiveInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoMediaReceiveInfo& operator=(VideoMediaReceiveInfo const&);
#endif

#if defined(LL_PLAT_A)
    VideoMediaReceiveInfo& operator=(VideoMediaReceiveInfo const&);
    VideoMediaReceiveInfo(VideoMediaReceiveInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::VideoMediaReceiveInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
