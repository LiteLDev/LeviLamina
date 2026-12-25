#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ThreadConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk7f841e;
    ::ll::UntypedStorage<8, 16> mUnkaa47a1;
    ::ll::UntypedStorage<4, 4>  mUnka654c8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ThreadConfiguration();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ThreadConfiguration& operator=(ThreadConfiguration const&);
    ThreadConfiguration();
#endif

#if defined(LL_PLAT_A)
    ThreadConfiguration& operator=(ThreadConfiguration const&);
#endif
    // NOLINTEND
};
