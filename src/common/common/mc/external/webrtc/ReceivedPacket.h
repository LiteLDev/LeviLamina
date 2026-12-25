#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct ReceivedPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk980372;
    ::ll::UntypedStorage<8, 8> mUnk5aba81;
    ::ll::UntypedStorage<8, 8> mUnk9aff0b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReceivedPacket& operator=(ReceivedPacket const&);
    ReceivedPacket();
#endif
    // NOLINTEND
};

} // namespace webrtc
