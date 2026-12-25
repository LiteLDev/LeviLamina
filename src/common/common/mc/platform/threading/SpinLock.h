#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if !defined(LL_PLAT_C)

class SpinLock : public ::ll::IndirectReturn<SpinLock> {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::std::atomic_flag& m_lock;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~SpinLock();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit SpinLock(::std::atomic_flag&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SpinLock& operator=(SpinLock const&);
    SpinLock();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void Lock(::std::atomic_flag&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

#else
class SpinLock {};

#endif
