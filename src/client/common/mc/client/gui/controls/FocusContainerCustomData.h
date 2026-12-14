#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FocusContainerCustomData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string otherFocusContainerName;
    ::std::string focusIdInside;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI FocusContainerCustomData(::FocusContainerCustomData const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~FocusContainerCustomData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FocusContainerCustomData(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FocusContainerCustomData& operator=(FocusContainerCustomData const&);
    FocusContainerCustomData();
#endif

#if defined(LL_PLAT_A)
    FocusContainerCustomData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::FocusContainerCustomData const&);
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
