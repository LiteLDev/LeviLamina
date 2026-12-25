#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/NetworkChangeObserver.h"

namespace Social {

class XboxLiveUser : public ::AppPlatformListener,
                     public ::NetworkChangeObserver,
                     public ::std::enable_shared_from_this<::Social::XboxLiveUser> {
public:
    // XboxLiveUser inner types declare
    // clang-format off
    struct ProfileCallback;
    // clang-format on

    // XboxLiveUser inner types define
    struct ProfileCallback {};

    template <typename T0>
    class RegistrationToken {};
};

} // namespace Social
