#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
struct MovementAbilitiesComponent;
// clang-format on

namespace UpdateAbilitiesSystemImpl {

struct MovementAbilitiesRequestVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::MovementAbilitiesComponent& mAbilitiesComponent;
    ::AbilitiesIndex              mIndex;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MovementAbilitiesRequestVisitor& operator=(MovementAbilitiesRequestVisitor const&);
    MovementAbilitiesRequestVisitor();
#endif
    // NOLINTEND
};

} // namespace UpdateAbilitiesSystemImpl
