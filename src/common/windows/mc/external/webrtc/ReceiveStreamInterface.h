#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class ReceiveStreamInterface {
public:
    // ReceiveStreamInterface inner types declare
    // clang-format off
    struct ReceiveStreamRtpConfig;
    // clang-format on

    // ReceiveStreamInterface inner types define
    struct ReceiveStreamRtpConfig {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk77e217;
        ::ll::UntypedStorage<4, 4> mUnk57b8b6;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ReceiveStreamInterface() = default;
    // NOLINTEND
};

} // namespace webrtc
