#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PersonaService : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(232, 280)> {
public:
    // PersonaService inner types declare
    // clang-format off
    struct UserSavingInfo;
    // clang-format on

    // PersonaService inner types define
    enum class InitializationState : char {
        WaitingOnServiceManager = 0,
        BackendIsNullptr        = 1,
        BackendUrlIsEmpty       = 2,
        Ready                   = 3,
    };

    struct UserSavingInfo {};
};
