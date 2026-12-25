#pragma once

#include "mc/_HeaderOutputPredefine.h"

class AppLifecycleContext : public ::ll::IndirectReturn<AppLifecycleContext> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk47460f;
    ::ll::UntypedStorage<1, 1> mUnke4ccab;
    ::ll::UntypedStorage<1, 1> mUnkae0bd0;
    ::ll::UntypedStorage<1, 1> mUnk1c34d5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AppLifecycleContext();

    MCNAPI void applyNewState();

    MCNAPI bool canRender() const;

    MCNAPI void setFocus(bool const currentlyResumed);

    MCNAPI void setHasGraphicsContext(bool const hasGraphicsContext);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AppLifecycleContext() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AppLifecycleContext& operator=(AppLifecycleContext const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
