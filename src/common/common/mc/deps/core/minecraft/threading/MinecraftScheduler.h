#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
// clang-format on

class MinecraftScheduler {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftScheduler() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Scheduler& client();

    MCNAPI static void destroyClientSingleton();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::Scheduler>& mInstance();
    // NOLINTEND
};
