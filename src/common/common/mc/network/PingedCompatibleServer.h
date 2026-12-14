#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PingedCompatibleServer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkac183b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk17b769;
    ::ll::UntypedStorage<4, 4>                     mUnk9227c2;
    ::ll::UntypedStorage<4, 4>                     mUnk3a5731;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk147a70;
    ::ll::UntypedStorage<4, 4>                     mUnkdb7194;
    ::ll::UntypedStorage<4, 4>                     mUnkce20b7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf796eb;
    ::ll::UntypedStorage<8, 136>                   mUnk61ccad;
    ::ll::UntypedStorage<8, 8>                     mUnkd176da;
    ::ll::UntypedStorage<8, 8>                     mUnkd4a42c;
    ::ll::UntypedStorage<8, 16>                    mUnk27ac08;
    ::ll::UntypedStorage<8, 8>                     mUnkb0d1a5;
    ::ll::UntypedStorage<8, 24>                    mUnk584cf3;
    ::ll::UntypedStorage<4, 4>                     mUnk85dc2b;
    ::ll::UntypedStorage<2, 2>                     mUnk3c7bd2;
    ::ll::UntypedStorage<8, 8>                     mUnkedfaf7;
    ::ll::UntypedStorage<1, 1>                     mUnk317f91;
    ::ll::UntypedStorage<1, 1>                     mUnk30edaa;
    ::ll::UntypedStorage<1, 2>                     mUnk3c1a67;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2dd3e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PingedCompatibleServer(::PingedCompatibleServer const&);

    MCNAPI ~PingedCompatibleServer();

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getId() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::PingedCompatibleServer& operator=(::PingedCompatibleServer&&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::PingedCompatibleServer& operator=(::PingedCompatibleServer const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    PingedCompatibleServer& operator=(PingedCompatibleServer const&);
    PingedCompatibleServer();
#endif

#if defined(LL_PLAT_C)
    PingedCompatibleServer();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PingedCompatibleServer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
