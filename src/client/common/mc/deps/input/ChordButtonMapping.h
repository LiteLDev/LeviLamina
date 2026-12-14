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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI ChordButtonMapping(::ChordButtonMapping const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ChordButtonMapping();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ChordButtonMapping& operator=(ChordButtonMapping const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
