#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacketQueueTTL {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke8e91a;
    ::ll::UntypedStorage<8, 8> mUnk9aa3bf;
    ::ll::UntypedStorage<8, 8> mUnk686482;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketQueueTTL& operator=(PacketQueueTTL const&);
    PacketQueueTTL();
#endif
    // NOLINTEND
};

} // namespace webrtc
