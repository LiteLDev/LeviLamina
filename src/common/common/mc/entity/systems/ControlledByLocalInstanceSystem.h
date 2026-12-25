#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct ControlledByLocalInstanceSystem {
public:
    // ControlledByLocalInstanceSystem inner types declare
    // clang-format off
    struct Config;
    // clang-format on

    // ControlledByLocalInstanceSystem inner types define
    struct Config {
    public:
        // Config inner types define
        enum class ApplyTo : int {
            LiveEntities               = 0,
            RecalculateRequestEntities = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        bool                                               mIsClientSide;
        ::ControlledByLocalInstanceSystem::Config::ApplyTo mApplyTo;
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo
    createCalculateControlledByLocalInstanceSystem(::ControlledByLocalInstanceSystem::Config const& config);

    MCNAPI static ::TickingSystemWithInfo createWasControlledByLocalInstanceSystem();
#endif
    // NOLINTEND
};
