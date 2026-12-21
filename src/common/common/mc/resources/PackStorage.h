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
    MCNAPI ~PackStorage();

#if defined(LL_PLAT_A)
    MCNAPI PackStorage(::PackStorage const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackStorage& operator=(PackStorage const&);
    PackStorage();
    PackStorage(PackStorage const&);
#endif

#if defined(LL_PLAT_A)
    PackStorage& operator=(PackStorage const&);
    PackStorage();
#endif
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
    MCNAPI void $destructor();
    // NOLINTEND
};
