#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/gamemode/entity_attack/ValidationMode.h"

namespace EntityAttack {

struct ValidationSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::EntityAttack::ValidationMode mRequestCompatibilityMode;
    ::EntityAttack::ValidationMode mTargetedActorRangeMode;
    float                          mTargetedActorRangeTolerance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::EntityAttack::ValidationSettings const&) const;
#endif
    // NOLINTEND
};

} // namespace EntityAttack
