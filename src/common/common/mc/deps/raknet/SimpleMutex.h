#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

class SimpleMutex {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 40> criticalSection;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 40> mUnkb80203;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 40> mUnkb80203;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SimpleMutex();

    MCNAPI ~SimpleMutex();

    MCNAPI void Lock();

    MCNAPI void Unlock();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SimpleMutex() = default;

    ~SimpleMutex() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SimpleMutex& operator=(SimpleMutex const&);
#endif

#if defined(LL_PLAT_A)
    SimpleMutex& operator=(SimpleMutex const&);
    SimpleMutex(SimpleMutex const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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

} // namespace RakNet
