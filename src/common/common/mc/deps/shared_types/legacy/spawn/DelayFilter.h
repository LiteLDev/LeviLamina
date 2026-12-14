#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Legacy::Spawn {

struct DelayFilter {
public:
    // member variables
    // NOLINTBEGIN
    int           mMin;
    int           mMax;
    int           mSpawnChance;
    ::std::string mIdentifier;
    // NOLINTEND
};

} // namespace SharedTypes::Legacy::Spawn
