#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DamageCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64>                    mUnka0cdd9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke85587;
    ::ll::UntypedStorage<4, 4>                     mUnk63c6d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DamageCondition(::DamageCondition const&);
#endif

    MCNAPI ~DamageCondition();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DamageCondition& operator=(DamageCondition const&);
    DamageCondition();
#endif

#if defined(LL_PLAT_A)
    DamageCondition& operator=(DamageCondition const&);
    DamageCondition();
    DamageCondition(DamageCondition const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DamageCondition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
