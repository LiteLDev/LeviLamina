#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct StreamDataCounters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk1e3d15;
    ::ll::UntypedStorage<8, 56> mUnk3c1d99;
    ::ll::UntypedStorage<8, 56> mUnke6add4;
    ::ll::UntypedStorage<8, 56> mUnk794bf7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StreamDataCounters();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StreamDataCounters& operator=(StreamDataCounters const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace webrtc
