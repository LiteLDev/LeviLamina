#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpSenderFrameEncryptionConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkbdde34;
    ::ll::UntypedStorage<8, 32> mUnk69f803;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpSenderFrameEncryptionConfig& operator=(RtpSenderFrameEncryptionConfig const&);
    RtpSenderFrameEncryptionConfig();
#endif
    // NOLINTEND
};

} // namespace webrtc
