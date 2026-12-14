#pragma once

#include "mc/_HeaderOutputPredefine.h"

class NoodleCavifierNoises {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mToggleNoiseSource;
    ::ll::UntypedStorage<8, 56> mThicknessNoiseSource;
    ::ll::UntypedStorage<8, 56> mRidgeANoiseSource;
    ::ll::UntypedStorage<8, 56> mRidgeBNoiseSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~NoodleCavifierNoises();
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
