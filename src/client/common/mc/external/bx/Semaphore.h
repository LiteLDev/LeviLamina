#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class Semaphore {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    uchar m_internal[128];
#endif
#if defined(LL_PLAT_A)
    alignas(16) uchar m_internal[128];
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Semaphore();

    MCNAPI ~Semaphore();

    MCNAPI void post(uint _count);

    MCNAPI bool wait(int _msecs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Semaphore(::bx::Semaphore const&) = default;

    ::bx::Semaphore& operator=(::bx::Semaphore const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace bx
