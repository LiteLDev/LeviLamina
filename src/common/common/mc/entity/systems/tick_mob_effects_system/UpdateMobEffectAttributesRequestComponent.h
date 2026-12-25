#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace TickMobEffectsSystem {

struct UpdateMobEffectAttributesRequestComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<int> mEffectIndices;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~UpdateMobEffectAttributesRequestComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace TickMobEffectsSystem
