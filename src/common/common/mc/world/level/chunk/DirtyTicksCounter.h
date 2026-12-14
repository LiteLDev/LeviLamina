#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DirtyTicksCounter : public ::ll::IndirectReturn<DirtyTicksCounter> {
public:
    // member variables
    // NOLINTBEGIN
    int totalTime;
    int lastChange;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DirtyTicksCounter();

    MCNAPI int getTicksSinceLastChange() const;

    MCNAPI int getTotalDirtyTicks() const;

    MCNAPI ::DirtyTicksCounter& operator++();

    MCNAPI void reset();

    MCNAPI void touch();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DirtyTicksCounter() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::DirtyTicksCounter max();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
