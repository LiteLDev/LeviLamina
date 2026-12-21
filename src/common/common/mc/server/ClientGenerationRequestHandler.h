#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientGenerationRequestHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkaa8e91;
    ::ll::UntypedStorage<8, 8>  mUnk56cef8;
    ::ll::UntypedStorage<4, 4>  mUnk877d49;
    ::ll::UntypedStorage<4, 12> mUnkccd20a;
    ::ll::UntypedStorage<1, 1>  mUnkd9b6cd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ClientGenerationRequestHandler();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ClientGenerationRequestHandler& operator=(ClientGenerationRequestHandler const&);
    ClientGenerationRequestHandler();
#endif

#if !defined(LL_PLAT_S)
    ClientGenerationRequestHandler& operator=(ClientGenerationRequestHandler const&);
    ClientGenerationRequestHandler();
    ClientGenerationRequestHandler(ClientGenerationRequestHandler const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
