#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpTransportConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnke9261b;
    ::ll::UntypedStorage<4, 12> mUnk3c0b57;
    ::ll::UntypedStorage<8, 8>  mUnk4fdbcc;
    ::ll::UntypedStorage<8, 8>  mUnk82750f;
    ::ll::UntypedStorage<8, 16> mUnkfe03a1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpTransportConfig& operator=(RtpTransportConfig const&);
    RtpTransportConfig();
#endif
    // NOLINTEND
};

} // namespace webrtc
