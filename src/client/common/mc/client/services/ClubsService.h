#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ClubsService : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(232, 280)> {
public:
    // ClubsService inner types declare
    // clang-format off
    struct RequestInfo;
    // clang-format on

    // ClubsService inner types define
    struct RequestInfo {
    public:
        // RequestInfo inner types define
        enum class Status : int {
            Ready     = 0,
            Succeeded = 1,
            Failed    = 2,
        };
    };
};
