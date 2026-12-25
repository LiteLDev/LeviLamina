#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/Tick.h"

class ExpiringTick {
public:
    // member variables
    // NOLINTBEGIN
    ::Tick mExpireAtTick;
    ushort mTicksUntilExpire;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ExpiringTick(::Tick currentTick, ushort ticksUntilExpire);

    MCNAPI ::Tick getExpireAtTick() const;

    MCNAPI float getNormalizedElapsedTime(::Tick const& currentTick) const;

    MCNAPI bool isActive(::Tick currentTick) const;

    MCNAPI bool isExpired(::Tick currentTick) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExpiringTick() = default;

#if !defined(LL_PLAT_A)
    ExpiringTick(::Tick currentTick, ushort ticksUntilExpire);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Tick currentTick, ushort ticksUntilExpire);
#endif
    // NOLINTEND
};
