#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AdventureSettings {
public:
    // member variables
    // NOLINTBEGIN
    bool noPvM;
    bool noMvP;
    bool immutableWorld;
    bool showNameTags;
    bool autoJump;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AdventureSettings();

    MCNAPI bool operator==(::AdventureSettings const& compareValue) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AdventureSettings() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
