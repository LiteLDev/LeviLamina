#pragma once

#include "mc/_HeaderOutputPredefine.h"

class DimensionStateComponent {
public:
    // DimensionStateComponent inner types define
    enum class DimensionState : int {
        Ready                 = 0,
        Pending               = 1,
        WaitingServerResponse = 2,
        WaitingArea           = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DimensionStateComponent::DimensionState mDimensionState;
    ::std::chrono::steady_clock::time_point   mLoadIntoDimensionTimeout;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DimensionStateComponent(::std::chrono::steady_clock::time_point loadIntoDimensionTimeout);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DimensionStateComponent() = default;

#if !defined(LL_PLAT_A)
    explicit DimensionStateComponent(::std::chrono::steady_clock::time_point loadIntoDimensionTimeout);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::chrono::steady_clock::time_point loadIntoDimensionTimeout);
#endif
    // NOLINTEND
};
