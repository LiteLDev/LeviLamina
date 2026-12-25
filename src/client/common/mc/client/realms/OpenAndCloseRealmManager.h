#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

class OpenAndCloseRealmManager : public ::std::enable_shared_from_this<::Realms::OpenAndCloseRealmManager> {
public:
    // OpenAndCloseRealmManager inner types declare
    // clang-format off
    struct Request;
    // clang-format on

    // OpenAndCloseRealmManager inner types define
    enum class RequestQueueStatus : int {
        Idle       = 0,
        Processing = 1,
    };

    enum class RequestStatus : int {
        Waiting    = 0,
        InProgress = 1,
        Completed  = 2,
    };

    struct Request {};
};

} // namespace Realms
