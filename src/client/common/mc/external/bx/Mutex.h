#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class Mutex {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    uchar m_internal[64];
#endif
#if defined(LL_PLAT_A)
    alignas(16) uchar m_internal[64];
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Mutex();

    MCNAPI ~Mutex();

    MCNAPI void lock();

    MCNAPI void unlock();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Mutex(::bx::Mutex const&) = default;

    ::bx::Mutex& operator=(::bx::Mutex const&) = default;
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
