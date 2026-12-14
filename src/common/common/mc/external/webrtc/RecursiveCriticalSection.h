#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RecursiveCriticalSection {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 40> mUnkf203a0;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 40> mUnk53eac6;
    ::ll::UntypedStorage<8, 8>  mUnkc3ba12;
    ::ll::UntypedStorage<4, 4>  mUnkc9af05;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RecursiveCriticalSection();

    MCNAPI ~RecursiveCriticalSection();

#if defined(LL_PLAT_A)
    MCNAPI bool CurrentThreadIsOwner() const;

    MCNAPI void Enter() const;

    MCNAPI void Leave() const;

    MCNAPI bool TryEnter() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecursiveCriticalSection& operator=(RecursiveCriticalSection const&);
    RecursiveCriticalSection(RecursiveCriticalSection const&);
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

} // namespace webrtc
