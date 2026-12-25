#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Semaphore {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)>                   mUnk8102c9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkee6fb3;
    ::ll::UntypedStorage<4, 4>                                       mUnk71d30e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Semaphore();

    MCNAPI void notify();

    MCNAPI void wait();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Semaphore() = default;
#endif

    ::Semaphore& operator=(::Semaphore const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
