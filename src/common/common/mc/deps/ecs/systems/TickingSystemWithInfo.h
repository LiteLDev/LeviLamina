#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/SystemInfo.h"

// auto generated forward declare list
// clang-format off
class ITickingSystem;
// clang-format on

struct TickingSystemWithInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ITickingSystem> mTickingSystem;
    ::SystemInfo                        mInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~TickingSystemWithInfo();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
