#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ITickDeltaTimeManagerProxy;
// clang-format on

class TickDeltaTimeManager {
public:
    // member variables
    // NOLINTBEGIN
    double                                                                 mTickDeltaTime;
    ::gsl::not_null<::std::unique_ptr<::ITickDeltaTimeManagerProxy>> const mTickDeltaTimeManagerProxy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TickDeltaTimeManager(::std::unique_ptr<::ITickDeltaTimeManagerProxy> tickDeltaTimeManagerProxy);

    MCNAPI ~TickDeltaTimeManager();

    MCNAPI void captureDeltaTime();

    MCNAPI double getTickDeltaTime() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit TickDeltaTimeManager(::std::unique_ptr<::ITickDeltaTimeManagerProxy> tickDeltaTimeManagerProxy);

    ~TickDeltaTimeManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickDeltaTimeManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::ITickDeltaTimeManagerProxy> tickDeltaTimeManagerProxy);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
