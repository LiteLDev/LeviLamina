#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class InstantDespawnComponent {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onDespawn(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI void tick(::Actor& actor);
#endif
    // NOLINTEND
};
