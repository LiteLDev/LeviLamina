#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LoadedResourceData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1351b9;
    ::ll::UntypedStorage<1, 1>                     mUnkfc66b1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkee14fb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnkcad54c;
    ::ll::UntypedStorage<2, 2>                     mUnk5d7196;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk393c6d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LoadedResourceData();

#if defined(LL_PLAT_A)
    MCNAPI LoadedResourceData(::LoadedResourceData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoadedResourceData& operator=(LoadedResourceData const&);
    LoadedResourceData();
    LoadedResourceData(LoadedResourceData const&);
#endif

#if defined(LL_PLAT_A)
    LoadedResourceData& operator=(LoadedResourceData const&);
    LoadedResourceData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LoadedResourceData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
