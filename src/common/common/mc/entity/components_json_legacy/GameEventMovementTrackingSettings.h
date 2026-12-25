#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameEventMovementTrackingSettings {
public:
    // member variables
    // NOLINTBEGIN
    bool mEmitMove;
    bool mEmitSwim;
    bool mEmitFlap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GameEventMovementTrackingSettings(bool emitMove, bool emitSwim, bool emitFlap);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameEventMovementTrackingSettings(bool emitMove, bool emitSwim, bool emitFlap);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameEventMovementTrackingSettings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool emitMove, bool emitSwim, bool emitFlap);
#endif
    // NOLINTEND
};
