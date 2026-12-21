#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CraftingSessionInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkc36f7e;
    ::ll::UntypedStorage<4, 4>  mUnke3b3af;
    ::ll::UntypedStorage<4, 4>  mUnk457e11;
    ::ll::UntypedStorage<4, 4>  mUnk47377e;
    ::ll::UntypedStorage<1, 1>  mUnkcd00e6;
    ::ll::UntypedStorage<1, 1>  mUnk43a436;
    ::ll::UntypedStorage<1, 1>  mUnkd1ae83;
    ::ll::UntypedStorage<8, 24> mUnka91b42;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~CraftingSessionInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CraftingSessionInfo& operator=(CraftingSessionInfo const&);
    CraftingSessionInfo();
#endif

#if defined(LL_PLAT_C)
    CraftingSessionInfo& operator=(CraftingSessionInfo const&);
    CraftingSessionInfo();
    CraftingSessionInfo(CraftingSessionInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
