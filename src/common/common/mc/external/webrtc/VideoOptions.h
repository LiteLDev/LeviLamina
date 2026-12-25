#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnk9c9c22;
    ::ll::UntypedStorage<4, 8> mUnk4dc8da;
    ::ll::UntypedStorage<1, 2> mUnke7f192;
    ::ll::UntypedStorage<4, 4> mUnka97e1e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoOptions();

    MCNAPI ~VideoOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoOptions& operator=(VideoOptions const&);
    VideoOptions(VideoOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
