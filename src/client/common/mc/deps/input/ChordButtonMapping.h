#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ChordButtonMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                generatedButtonName;
    ::std::vector<::std::string> sourceButtonNames;
    float                        minHoldTime;
    // NOLINTEND

public:
    ChordButtonMapping() : minHoldTime(0.0f) {}

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI ChordButtonMapping(::ChordButtonMapping const&);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ChordButtonMapping();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ChordButtonMapping& operator=(ChordButtonMapping const&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor(::ChordButtonMapping const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};
