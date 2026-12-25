#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class XboxLiveUserInfo : public ::std::enable_shared_from_this<::Social::XboxLiveUserInfo> {
public:
    // XboxLiveUserInfo inner types declare
    // clang-format off
    struct RequestState;
    struct XboxLiveLimitTimer;
    // clang-format on

    // XboxLiveUserInfo inner types define
    struct RequestState {};

    struct XboxLiveLimitTimer {};
};

} // namespace Social
