#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
struct AbilitiesComponent;
// clang-format on

namespace UpdateAbilitiesSystemImpl {

struct AbilitiesRequestVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::AbilitiesComponent& mAbilitiesComponent;
    ::AbilitiesIndex      mIndex;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AbilitiesRequestVisitor& operator=(AbilitiesRequestVisitor const&);
    AbilitiesRequestVisitor();
#endif
    // NOLINTEND
};

} // namespace UpdateAbilitiesSystemImpl
