#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CallbackTokenCancelState : public ::ll::IndirectReturn<CallbackTokenCancelState> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkc0d3a1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CallbackTokenCancelState();

    MCNAPI void cancel();

    MCNAPI bool wasCanceled() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CallbackTokenCancelState() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CallbackTokenCancelState& operator=(CallbackTokenCancelState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
