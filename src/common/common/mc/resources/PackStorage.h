#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc344eb;
    ::ll::UntypedStorage<8, 8>  mUnk1117a8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PackStorage(::PackStorage const&);

    MCNAPI ~PackStorage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackStorage& operator=(PackStorage const&);
    PackStorage();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PackStorage const&);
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
