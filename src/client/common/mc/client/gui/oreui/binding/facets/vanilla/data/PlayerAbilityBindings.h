#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/AbilitiesIndex.h"

namespace OreUI {

struct PlayerAbilityBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::AbilitiesIndex mAbilitiesIndex;
    bool             mIsEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerAbilityBindings(::AbilitiesIndex abilitiesIndex, bool isEnabled);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerAbilityBindings() = default;

#if defined(LL_PLAT_C)
    PlayerAbilityBindings(::AbilitiesIndex abilitiesIndex, bool isEnabled);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::std::pair<::AbilitiesIndex, bool>>
    toPlayerAbilitiesPairsVector(::std::vector<::OreUI::PlayerAbilityBindings> const& bindingsList);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AbilitiesIndex abilitiesIndex, bool isEnabled);
#endif
    // NOLINTEND
};

} // namespace OreUI
