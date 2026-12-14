#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtcpPacketTypeCounter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk59da66;
    ::ll::UntypedStorage<4, 4> mUnk35d4d3;
    ::ll::UntypedStorage<4, 4> mUnk3dbe87;
    ::ll::UntypedStorage<4, 4> mUnk3cc362;
    ::ll::UntypedStorage<4, 4> mUnked02c4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtcpPacketTypeCounter() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtcpPacketTypeCounter& operator=(RtcpPacketTypeCounter const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
