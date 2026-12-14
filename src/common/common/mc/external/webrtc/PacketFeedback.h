#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacketFeedback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk32d597;
    ::ll::UntypedStorage<8, 72> mUnkf29589;
    ::ll::UntypedStorage<4, 36> mUnk998cae;
    ::ll::UntypedStorage<4, 4>  mUnkeacf44;
    ::ll::UntypedStorage<2, 2>  mUnkb01250;
    ::ll::UntypedStorage<1, 1>  mUnkbf9ff9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketFeedback() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketFeedback& operator=(PacketFeedback const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
