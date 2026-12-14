#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct IteratePackResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk72cffc;
    ::ll::UntypedStorage<4, 12> mUnk7b5a0e;
    ::ll::UntypedStorage<8, 24> mUnkddb3c8;
    ::ll::UntypedStorage<8, 16> mUnkc4f7e5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~IteratePackResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IteratePackResult& operator=(IteratePackResult const&);
    IteratePackResult();
#endif

#if defined(LL_PLAT_A)
    IteratePackResult& operator=(IteratePackResult const&);
    IteratePackResult();
    IteratePackResult(IteratePackResult const&);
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
