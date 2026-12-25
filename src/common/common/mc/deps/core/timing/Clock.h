#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class Clock {
public:
    // Clock inner types define
    using time_t = float;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk5eb390;
    ::ll::UntypedStorage<4, 4> mUnked2c7c;
    ::ll::UntypedStorage<4, 4> mUnka9373d;
    ::ll::UntypedStorage<4, 4> mUnka4012d;
    ::ll::UntypedStorage<4, 4> mUnk9f2900;
    ::ll::UntypedStorage<1, 1> mUnk2d6aa8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Clock();

    MCNAPI float accumulatedTime() const;

    MCNAPI float currentTime() const;

    MCNAPI float lastDeltaTime() const;

    MCNAPI void pause();

    MCNAPI void resume();

    MCNAPI void update(float const deltaTime, float const currentTime);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Clock() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Clock& operator=(Clock const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace mce
