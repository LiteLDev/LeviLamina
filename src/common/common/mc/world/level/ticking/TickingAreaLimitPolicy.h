#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ticking/PersistentTickingAreaLimits.h"
#include "mc/world/level/ticking/TransientTickingAreaLimits.h"

struct TickingAreaLimitPolicy {
public:
    // member variables
    // NOLINTBEGIN
    ::PersistentTickingAreaLimits mPersistent;
    ::TransientTickingAreaLimits  mTransient;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickingAreaLimitPolicy(::PersistentTickingAreaLimits, ::TransientTickingAreaLimits);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingAreaLimitPolicy();
    // NOLINTEND
};
