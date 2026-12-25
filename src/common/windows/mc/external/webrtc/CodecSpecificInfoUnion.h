#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

union CodecSpecificInfoUnion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72>   mUnk3711fd;
    ::ll::UntypedStorage<8, 1624> mUnka85ccf;
    ::ll::UntypedStorage<4, 8>    mUnk42a7b5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CodecSpecificInfoUnion& operator=(CodecSpecificInfoUnion const&);
    CodecSpecificInfoUnion();
    // NOLINTEND
};

} // namespace webrtc
