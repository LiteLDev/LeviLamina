#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientLevelArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 344> mUnk33d830;
    ::ll::UntypedStorage<8, 16>  mUnk596fea;
    ::ll::UntypedStorage<8, 8>   mUnk8147fa;
    ::ll::UntypedStorage<8, 216> mUnke2dc55;
    ::ll::UntypedStorage<8, 8>   mUnkdc2c46;
    ::ll::UntypedStorage<8, 8>   mUnke4325b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ClientLevelArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ClientLevelArguments& operator=(ClientLevelArguments const&);
    ClientLevelArguments();
#endif

#if defined(LL_PLAT_A)
    ClientLevelArguments& operator=(ClientLevelArguments const&);
    ClientLevelArguments();
    ClientLevelArguments(ClientLevelArguments const&);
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
